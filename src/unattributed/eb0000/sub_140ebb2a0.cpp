// name: TaskGroupNameHandle_Get  // src: GUESS (confidence: low) (returns owner+0x60 if set, else a static default-constructed BSFixedString; called from CreateTaskGr)
// sub_140ebb2a0 -- return *a1 + 0x60 when the owner pointer *a1 is set, else a pointer to a
// function-local static string handle (default-constructed from a literal, destroyed at exit)
// guarded by the CRT thread-safe-static protocol.
#include "global_names.h"  // global names
extern "C" int DAT_14219e548;
extern "C" char DAT_14219e540[];
extern "C" char str_141b58020[];
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void crt_Init_thread_header(void*);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(void*);  // 1415a7cac
extern "C" int crt_atexit(void (*)());  // 1415a7930
extern "C" void* BSFixedString_ctor_b0f90(void*, const char*);  // 140eb0f90
extern "C" void dtor_14173dc40();

extern "C" void* sub_140ebb2a0(void** owner /* src: GUESS (medium) */) {
    // owner is set: return the sub-object at +0x60 instead of the static handle
    if ((*owner)) return (char*)*owner + 0x60;
    // thread-safe static init: construct the handle once and register its destructor
    if (PathFollowerStatePlayIdle_LoadGame_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&PathFollowerStatePlayIdle_LoadGame_guard);
        if (PathFollowerStatePlayIdle_LoadGame_guard == -1) {
            try {
                BSFixedString_ctor_b0f90(PathFollowerStatePlayIdle_LoadGame_static_BSFixedString, str_141b58020);
                crt_atexit(dtor_14173dc40);
            } catch (...) {
                throw;
            }
            crt_Init_thread_footer(&PathFollowerStatePlayIdle_LoadGame_guard);
        }
    }
    return PathFollowerStatePlayIdle_LoadGame_static_BSFixedString;
}
