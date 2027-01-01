#ifndef GAME_RTL_H
#define GAME_RTL_H

#include "common_cpu_infra.h"

/* One frame of Donkey Kong Country. See game_rtl.c — this is the port. */
void GameRunOneFrame(void);
void GameDrawPpuFrame(void);
void GameSessionReset(void);

/* Points save states at this build's revision; call before the host starts. */
void GameSelectSaveNames(void);

extern RtlGameInfo kGameInfo;

#endif /* GAME_RTL_H */
