// name: _initPadLibrary  // src: FO4_PDB (_initPadLibrary, obj , grow rv6 G1)
// sub_140ea5c00: one-shot init; sets init flags, runs two helpers, and spawns two threads via _beginthread.
#include <stdint.h>
#include "global_names.h"
// Opaque_140ea5c00_h2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ea5c00_h2;
// Opaque_140ea5c00_h: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ea5c00_h;

extern "C" __declspec(dllimport) uintptr_t _beginthread(void (*)(void*), unsigned, void*);

extern "C" void scePad_EnumerateThread(void*);  // 140ea8ab0
extern "C" void scePad_WriteThread(void*);  // 140ea7880
extern "C" void libpadInitializeUtility();  // 140ea4a50
extern "C" void sub_140ea4480();

extern "C" unsigned char DAT_14327f860;
extern "C" unsigned char DAT_14327f862;
extern "C" unsigned char DAT_14327f863;
extern "C" unsigned char DAT_14327f864;
extern "C" void* DAT_14327f850;
extern "C" void* DAT_14327f858;

extern "C" bool sub_140ea5c00() {
    if (g_bPadLibraryInitialized)
        return true;
    libpadInitializeUtility();
    sub_140ea4480();
    g_bPadEnumerateThreadRunning = 1;
    g_bPadReadThreadsAllowed = 1;
    g_bPadWriteThreadRunning = 1;
    g_bPadLibraryInitialized = 1;
    Opaque_140ea5c00_h* h = (Opaque_140ea5c00_h*)_beginthread(scePad_EnumerateThread, 0, nullptr);
    g_hPadEnumerateThread = h;
    if (h == (void*)-1)
        return false;
    Opaque_140ea5c00_h2* h2 = (Opaque_140ea5c00_h2*)_beginthread(scePad_WriteThread, 0, nullptr);
    g_hPadWriteThread = h2;
    return h2 != (void*)-1;
}
