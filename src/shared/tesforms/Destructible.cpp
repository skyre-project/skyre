// Destructible: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Destructible.h
#include "types/Destructible.h"
#include "mem_tag_ref20_rwlock_guards.h"
#include <string.h>
#include "global_names.h"  // global names
// Opaque_1401d6d50_bucketArray: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401d6d50_bucketArray;
// Struct_1401d6d50_map: the global handle map's header (vtable, bucket count, bucket array, entry count); src: SHAPE (class not known)
struct Struct_1401d6d50_map {
    void* unk00;
    unsigned unk08;
    unsigned char _pad_0C[4];
    Opaque_1401d6d50_bucketArray* unk10;
    int unk18;
    unsigned char _pad_1C[4];
};
static_assert(sizeof(Struct_1401d6d50_map) == 0x20, "Struct_1401d6d50_map layout");
extern "C" extern __declspec(thread) int _Init_thread_epoch;
extern "C" void __cdecl _Init_thread_header(int* guard);
extern "C" void __cdecl _Init_thread_footer(int* guard);
extern "C" int atexit(void(__cdecl*)(void));
extern "C" void* crt_NiMalloc(unsigned long long);
extern "C" void dtor_1417408e0(void);
extern "C" extern Struct_1401d6d50_map DAT_1421a37a0;
extern "C" extern int DAT_1421a37c0;
extern "C" extern char vtbl_1417f7c78[];
extern "C" extern char vtbl_1417f7cb8[];

// sub_1401d6d50  name: Destructible::QDestructibleObjects  // src: FO4_PDB (Destructible::QDestructibleObjects, grow rv6 G1)
// sub_1401d6d50 -- function-local static getter for the handle->uint NiTMap global at DAT_1421a37a0
// (0x25 buckets, bucket array via sub_140eac790(0x128) zeroed), built once under the MSVC thread-safe
// static guard, all under alloc-tag 0x59; registers its atexit destructor.
// static
void* Destructible::QDestructibleObjects() {
    SKD_FN(1401d6d50);
    AutoMemContext tag(MC_GAME_SYSTEM);
    if (Destructible_QDestructibleObjects_guard > _Init_thread_epoch) {
        _Init_thread_header(&Destructible_QDestructibleObjects_guard);
        if (Destructible_QDestructibleObjects_guard == -1) {
            g_NiTMapBase_20_6_int.unk00 = vtbl_1417f7c78;
            g_NiTMapBase_20_6_int.unk08 = 0x25;
            g_NiTMapBase_20_6_int.unk18 = 0;
            Opaque_1401d6d50_bucketArray* bucketArray = (Opaque_1401d6d50_bucketArray*)crt_NiMalloc(0x128);  // src: GUESS (medium) bucket storage for the 0x25-entry table
            g_NiTMapBase_20_6_int.unk10 = bucketArray;
            memset(bucketArray, 0, (unsigned long long)g_NiTMapBase_20_6_int.unk08 << 3);
            g_NiTMapBase_20_6_int.unk00 = vtbl_1417f7cb8;
            atexit(dtor_1417408e0);
            _Init_thread_footer(&Destructible_QDestructibleObjects_guard);
        }
    }
    return &g_NiTMapBase_20_6_int;
}
