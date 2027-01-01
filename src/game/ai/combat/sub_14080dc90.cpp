// name: BSTSingletonImplicit<BSTFactoryManager<unsigned int,IBSTCreator<CombatObject>,256,BSTSingletonImplicit> >::QInstance  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSTSingletonImplicit<BSTFactoryManager<unsigned int,IBSTCreator<CombatObject>,256,BSTSingletonImplicit> >::QInstance: function-local static of 0x1820 bytes; the initialisers of the classes' AutoRegisterCreator insert their creators into its table by type id)
// sub_14080dc90 -- function-local-static singleton getter (thread-safe-static guard DAT_1432542a8): on first
// use zero-fills a 0x1820-byte block at obj+8, sets three fields + a trailing field, registers an atexit
// dtor, and returns the object (DAT_143252a80).
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14080dc90_singleton_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14080dc90_singleton_2 {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x4];  // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14080dc90_singleton_2) == 0x10, "Struct_14080dc90_singleton_2 layout");
}

namespace {
// Struct_14080dc90_singleton: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14080dc90_singleton {
    unsigned char _pad_0[0x8];
    unsigned char creators[0xC];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int unk14;                          // 14
    void* unk18;                        // 18
    unsigned char _pad_20[0x1800];
    long long unk1820;  // 1820
};
static_assert(sizeof(Struct_14080dc90_singleton) == 0x1828, "Struct_14080dc90_singleton layout");
}
extern "C" {
extern __declspec(thread) int _Init_thread_epoch;
void __cdecl _Init_thread_header(int* guard);
void __cdecl _Init_thread_footer(int* guard);
int atexit(void(__cdecl*)(void));
void dtor_1417a1240(void);
extern char DAT_143252a80[];  // the singleton
extern int DAT_1432542a8;  // thread-safe static guard
extern char DAT_1420b96b0[];
}

extern "C" void* sub_14080dc90(void) noexcept {
    if (AutoRegisterCombatPathingRequestGeneric_ctor_d6380_guard > _Init_thread_epoch) {
        _Init_thread_header(&AutoRegisterCombatPathingRequestGeneric_ctor_d6380_guard);
        if (AutoRegisterCombatPathingRequestGeneric_ctor_d6380_guard == -1) {
            Struct_14080dc90_singleton* singleton = (Struct_14080dc90_singleton*)g_BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IBSTCreator_CombatObject_256_data;  // src: GUESS (high)
            memset(&singleton->creators, 0, 0x1820);
            _ReadWriteBarrier();
            *(long long*)((Struct_14080dc90_singleton_2*)singleton)->unk0C = 0;
            singleton->unk14 = 0;
            singleton->unk18 = AutoRegisterCombatPathingRequestGeneric_ctor_d6380_static_data;
            singleton->unk1820 = 0;
            atexit(dtor_1417a1240);
            _Init_thread_footer(&AutoRegisterCombatPathingRequestGeneric_ctor_d6380_guard);
        }
    }
    return g_BSTSingletonImplicit_BSTFactoryManager_unsigned_int_IBSTCreator_CombatObject_256_data;
}
