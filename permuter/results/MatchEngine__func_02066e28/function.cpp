// MatchEngine::func_02066e28 from src\match\MatchEngine.cpp: permuter score 45 (base 45), 8 words differ
int MatchEngine::func_02066e28(int side, int b, BOOL refresh)
{
  int team;
  fx32 line;
  fx32 last;
  fx32 second;
  MatchPlayer *player;
  team = this->func_0206b47c(side);
  if ((!refresh) && (this->unk_117e4[side] != ((s32) 0x80000000)))
  {
    return this->unk_117e4[side] + func_01ffe4b4(this, side, b);
  }
  if (this->func_02066e14(this->func_0206bfa8()))
  {
    this->unk_117e4[side] = this->func_02067044(side, 0);
    return this->unk_117e4[side] + func_01ffe4b4(this, side, b);
  }
  line = data_020c4de0.unk_d8;
  if (side == 0)
  {
    if (data_020c4920.pos.y > line)
    {
      line = data_020c4920.pos.y;
    }
  }
  else
    if (data_020c4920.pos.y < line)
  {
    line = data_020c4920.pos.y;
  }
  last = 0x80000000;
  second = 0x80000000;
  for (refresh = 0; refresh < 11; refresh++)
  {
    player = this->func_02079e90(team, refresh);
    if ((player == 0) || (player->body == 0))
    {
      continue;
    }
    if (side == 0)
    {
      if ((last == ((fx32) 0x80000000)) || (player->body->pos.y > last))
      {
        second = last;
        last = player->body->pos.y;
      }
      else
        if ((second == ((fx32) 0x80000000)) || (player->body->pos.y > second))
      {
        second = player->body->pos.y;
      }
    }
    else
      if ((last == ((fx32) 0x80000000)) || (player->body->pos.y < last))
    {
      second = last;
      last = player->body->pos.y;
    }
    else
      if ((second == ((fx32) 0x80000000)) || (player->body->pos.y < second))
    {
      second = player->body->pos.y;
    }
  }

  if (side == 0)
  {
    if (second > line)
    {
      line = second;
    }
  }
  else
    if (second < line)
  {
    line = second;
  }
  this->unk_117e4[side] = line;
  return this->unk_117e4[side] + func_01ffe4b4(this, side, b);
}
