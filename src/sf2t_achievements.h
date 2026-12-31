/* Recomp Achievements (RecompLauncher). See sf2t_achievements.c. */
#ifndef SF2T_ACHIEVEMENTS_H
#define SF2T_ACHIEVEMENTS_H
void Sf2tAchStart(void);        /* the game itself starts (not the menu, not the setup) */
void Sf2tAchFrame(void);        /* after every game frame */
void Sf2tAchStateLoaded(void);  /* a save state or rewind changed the game's memory */
void Sf2tAchStop(void);
#endif
