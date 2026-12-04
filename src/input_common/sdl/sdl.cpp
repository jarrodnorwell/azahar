// Copyright 2018-2026 Citra Emulator Project / Azahar Emulator Project
// Licensed under GPLv2 or any later version
// Refer to the misc/licenses/gplv2.txt file included.

#include "input_common/sdl/sdl.h"
#ifdef HAVE_SDL2
#include "input_common/sdl/sdl_impl.h"
#endif
#ifdef HAVE_SDL3
#include "input_common/sdl/sdl3_impl.h"
#endif


namespace InputCommon::SDL {

std::unique_ptr<State> Init() {
#if (defined(HAVE_SDL2) || defined(HAVE_SDL3))
    return std::make_unique<SDLState>();
#else
    return std::make_unique<NullState>();
#endif
}
} // namespace InputCommon::SDL
