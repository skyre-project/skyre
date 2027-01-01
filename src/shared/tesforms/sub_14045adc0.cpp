// name: BGSProcedureTreeExecStateFactory::QInstance  // src: GUESS (confidence: medium) (static instance with the creator table; callers look up an exec state type in it to create or recycle)
// sub_14045adc0 -- function-local-static singleton getter (thread-safe-static guard DAT_1431eaab8): on first
// use zero-fills a 0x1820-byte block at obj+8, sets three fields + a trailing field, registers an atexit
// dtor, and returns the object (DAT_1431e9290).
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14045adc0_singleton_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14045adc0_singleton_2 {
    unsigned char _pad_0[0xC];
    unsigned char capacity[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14045adc0_singleton_2) == 0x10, "Struct_14045adc0_singleton_2 layout");
}

namespace {
// Struct_14045adc0_singleton: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14045adc0_singleton {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0xC];           // 08  src: SHAPE (embedded object: address only)
    int unk14;                          // 14
    void* sentinel;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x1800];
    long long unk1820;  // 1820
};
static_assert(sizeof(Struct_14045adc0_singleton) == 0x1828, "Struct_14045adc0_singleton layout");
}
extern "C" {
extern __declspec(thread) int _Init_thread_epoch;
void __cdecl _Init_thread_header(int* guard);
void __cdecl _Init_thread_footer(int* guard);
int atexit(void(__cdecl*)(void));
void dtor_14178b120(void);
extern char DAT_1431e9290[];  // the singleton
extern int DAT_1431eaab8;  // thread-safe static guard
extern char DAT_1420b10a8[];
}

extern "C" void* sub_14045adc0(void) noexcept {
    if (tesforms_guard_2 > _Init_thread_epoch) {
        _Init_thread_header(&tesforms_guard_2);
        if (tesforms_guard_2 == -1) {
            Struct_14045adc0_singleton* singleton = (Struct_14045adc0_singleton*)g_tesforms_data;  // src: GUESS (medium) (the object initialised here)
            memset(&singleton->unk08, 0, 0x1820);
            _ReadWriteBarrier();
            *(long long*)((Struct_14045adc0_singleton_2*)singleton)->capacity = 0;
            singleton->unk14 = 0;
            singleton->sentinel = tesforms_static_data;
            singleton->unk1820 = 0;
            atexit(dtor_14178b120);
            _Init_thread_footer(&tesforms_guard_2);
        }
    }
    return g_tesforms_data;
}
