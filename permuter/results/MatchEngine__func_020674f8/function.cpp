// MatchEngine::func_020674f8 from src\match\MatchEngine.cpp: permuter score 210 (base 420), None words differ
BOOL MatchEngine::func_020674f8(MatchPlayer *player, MatchPoint *out, MatchPoint *target, int *index)
{
  fx32 line;
  fx32 px;
  fx32 py;
  int team;
  int i;
  MatchPlayer *other;
  MatchPlayerBody *body;
  fx32 x;
  int *new_var;
  fx32 y;
  fx32 dist;
  MatchPoint p;
  int found;
  int own;
  line = this->func_02067014(player, 0, 0);
  px = player->body->pos.x;
  py = player->body->pos.y;
  func_020841d8(out);
  if ((new_var = index) != 0)
  {
    *new_var = -1;
  }
  if (func_01ffed20(this, player, data_020c4de0.unk_d8))
  {
    return 0;
  }
  team = func_ov015_021319b0(player);
  for (i = 0; i < 11; i++)
  {
    other = this->func_02079e90(team, i);
    if (other == 0)
    {
      continue;
    }
    if (func_02080b38(other))
    {
      continue;
    }
    if (this->func_0207a510(other, player))
    {
      continue;
    }
    if (func_01ffed20(this, other, data_020c4de0.unk_d8))
    {
      continue;
    }
    if ((!this->func_02078f8c(other)) && (!this->func_02074424(other, 0, 1, 0, 0)))
    {
      continue;
    }
    if (!func_01ffed20(this, other, line))
    {
      continue;
    }
    body = other->body;
    x = body->pos.x + FX_Mul(FX_CosIdx(body->direction >> 4), 0x18000);
    y = body->pos.y + FX_Mul(FX_SinIdx(body->direction >> 4), 0x18000);
    if (!func_01ffed20(this, other, y))
    {
      continue;
    }
    if (!func_02084350(x, y))
    {
      continue;
    }
    dist = func_01fff184(this, ((x - player->body->pos.x) < 0) ? (-(x - player->body->pos.x)) : (x - player->body->pos.x), ((y - player->body->pos.y) < 0) ? (-(y - player->body->pos.y)) : (y - player->body->pos.y));
    if ((dist < 0x20000) || (dist > 0x78000))
    {
      continue;
    }
    p.x = x;
    p.y = y;
    if (func_ov087_0217d29c(this, &p, player, 0x10000, 0x20000))
    {
      continue;
    }
    if (!func_01ffe898(this, other, x, y, 0xC00, target))
    {
      continue;
    }
    out->x = x;
    out->y = y;
    if (new_var != 0)
    {
      *new_var = other->unk_f4;
    }
    return 1;
  }

  team = func_02083e54(player);
  for (i = 0; i < 11; i++)
  {
    other = this->func_02079e90(team, i);
    if (other == 0)
    {
      continue;
    }
    dist = func_01fff170(this, other, player);
    if (dist > 0x20000)
    {
      continue;
    }
    body = other->body;
    x = body->pos.x;
    y = body->pos.y;
    x += x - px;
    y += y - py;
    if (!func_02084350(x, y))
    {
      continue;
    }
    i = y;
    own = player->unk_f4;
    other = func_ov015_02130ae8(func_ov087_0217cf1c(this, own, x, i, &found, 3, own));
    if (func_02080b38(other))
    {
      continue;
    }
    if (found > dist)
    {
      continue;
    }
    if (func_01ffe898(this, other, x, i, 0xC00, target))
    {
      out->x = x;
      out->y = i;
      return 1;
    }
  }

  return 0;
}
