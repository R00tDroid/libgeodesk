// Copyright (c) 2024 Clarisma / GeoDesk contributors
// SPDX-License-Identifier: LGPL-3.0-only

#include <clarisma/thread/Threads.h>
#ifdef _WIN32
#include <windows.h>
#else
#include <pthread.h>
#endif

namespace clarisma {

namespace Threads
{
    void kill(std::thread& thread)
    {
        #ifdef _WIN32
        HANDLE hThread = reinterpret_cast<HANDLE>(thread.native_handle());
        TerminateThread(hThread, 0);
        #endif
    }
}
} // namespace clarisma
