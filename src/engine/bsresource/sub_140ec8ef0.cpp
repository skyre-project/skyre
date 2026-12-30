// name: GetFixedStringHandle  // src: GUESS (confidence: low) (returns self+0x18 or a static fixed-string handle)
// sub_140ec8ef0 -- return self+0x18 when self is non-null, else a pointer to a function-local static string handle
// (default-constructed from a literal, destroyed at exit) guarded by the CRT thread-safe-static protocol.
#include "global_names.h"  // global names

namespace {
// Struct_140ec8ef0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec8ef0_self {
    unsigned char _pad_0[0x18];
    unsigned char name[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140ec8ef0_self) == 0x20, "Struct_140ec8ef0_self layout");
}
extern "C" int DAT_14219e548;
extern "C" char DAT_14219e540[];
extern "C" char DAT_141b58020[];
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void crt_Init_thread_header(void*);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(void*);  // 1415a7cac
extern "C" int crt_atexit(void (*)());  // 1415a7930
extern "C" void* BSFixedString_ctor_b0f90(void*, const char*);  // 140eb0f90
extern "C" void dtor_14173dc40();
extern "C" void* sub_140ec8ef0(Struct_140ec8ef0_self* self /* src: GUESS (medium) */) {
    if (self) return &self->name;
    // thread-safe static init: construct the handle once, register its destructor at exit
    if (PathFollowerStatePlayIdle_LoadGame_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&PathFollowerStatePlayIdle_LoadGame_guard);
        if (PathFollowerStatePlayIdle_LoadGame_guard == -1) {
            try {
                BSFixedString_ctor_b0f90(PathFollowerStatePlayIdle_LoadGame_static_BSFixedString, str_Empty_19);
                crt_atexit(dtor_14173dc40);
            } catch (...) {
                throw;
            }
            crt_Init_thread_footer(&PathFollowerStatePlayIdle_LoadGame_guard);
        }
    }
    return PathFollowerStatePlayIdle_LoadGame_static_BSFixedString;
}
