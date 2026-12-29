#pragma once

#include "libretro.h"

extern bool                       game_initialised;
extern bool                       game_quit;
extern retro_environment_t        environ_cb;
extern retro_vfs_interface const *vfs_iface;
