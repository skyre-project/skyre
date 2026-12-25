// ActorValueStorage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorValueStorage.h
#include "types/ActorValueStorage.h"
#include "types/Struct_1406e2c00.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include "types/Struct_1406e3500.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BGSLoadGameBuffer.h"
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1406e3500_result_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406e3500_result_el {
    unsigned char unk00[0xC];  // 00
};
}
// Opaque_1406e3430_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406e3430_mem;
extern "C" char DAT_143243f88[];
extern "C" char DAT_141b58020[];
extern "C" unsigned long long* BSFixedString_write(void*, const char*);
extern "C" void BSReadWriteLock_LockForRead(void*);
extern "C" void BSReadWriteLock_UnlockForRead(void*);
// 140ce3510
namespace {
struct LockG19 {
    void* l;
    LockG19(void* x) {
        l = x;
        BSReadWriteLock_LockForRead(l);
    }
    ~LockG19() { BSReadWriteLock_UnlockForRead(l); }
};  // RAII read lock (LockForRead / UnlockForRead)
}
struct BGSLoadGameBuffer;
namespace {
// Struct_1406e3d00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406e3d00_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406e3d00_self) == 0x20, "Struct_1406e3d00_self layout");
}
extern "C" void sub_1406e4030(BGSLoadGameBuffer* a, void* b, void* c);
extern "C" void sub_1406e4460(BGSLoadGameBuffer* a, void* b, void* c);
extern "C" unsigned int DAT_14369a278;
namespace {
struct LockGuard {
    char* lock;
    __forceinline LockGuard(char* l) : lock(l) { BSReadWriteLock_LockForWrite(l); }
    __forceinline ~LockGuard() { BSReadWriteLock_UnlockForWrite(lock); }
};
}

// sub_1406e3430  name: ActorValueStorage::ClearBaseValues  // src: LE_MAP (?ClearBaseValues@ActorValueStorage@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406e3430 -- under allocation-tag scope 0x68: if self->+8 is set, free it from the MemoryManager under the
// global lock DAT_143243f88 and clear it; then run the base release sub_140eb1120(self, &DAT_141b58020).
void ActorValueStorage::ClearBaseValues() {
    SKD_FN(1406e3430);
    Struct_1406e2c00* self = (Struct_1406e2c00*)this;
    TagScope tag(0x68);
    if (self->unk08) {
        LockG lk(AVLock);
        Opaque_1406e3430_mem* mem = (Opaque_1406e3430_mem*)self->unk08;  // src: GUESS (medium) pointer stored at +8, freed below
        MMFree(mem);
        self->unk08 = 0;
    }
    BSFixedString_write(self, str_Empty_19);
}

// sub_1406e3500  name: ActorValueStorage::GetModifiers  // src: FO4_PDB (?GetModifiers@ActorValueStorage@@QEBAPEBUModifiers@@AEBVActorValueInfo@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.9, gap 10.8)
// sub_1406e3500 -- table lookup under the global lock DAT_143243f88: scans the sorted key-byte list at +0x10 (0-terminated)
// for key+1 and returns &entries[index] (12-byte entries at +0x18) or null.
char* ActorValueStorage::GetModifiers(char key /* src: GUESS (medium) */) {
    SKD_FN(1406e3500);
    Struct_1406e3500* self /* src: GUESS (medium) */ = (Struct_1406e3500*)this;
    unsigned char target_key = key + 1;  // src: GUESS (high) key+1 is the stored form
    char* entry;  // src: GUESS (high) return value, null when not found
    LockG19 lock(AVLock);  // src: GUESS (low)
    unsigned char* key_list = (unsigned char*)self->unk10;  // src: GUESS (high) 0-terminated key bytes
    unsigned char* cursor = key_list;  // src: GUESS (high) scan position
    unsigned char cur_key = *cursor;  // src: GUESS (high) byte at cursor
    while (cur_key < target_key && cur_key != 0) {
        cursor = cursor + 1;
        cur_key = *cursor;
    }
    if (cur_key == target_key && (char*)self->unk18 != 0)
        entry = (char*)&((Struct_1406e3500_result_el*)self->unk18)[(long long)(cursor - key_list)];  // 12-byte entries
    else
        entry = 0;
    return entry;  // src: GUESS (low)
}

// sub_1406e3d00  name: ActorValueStorage::LoadGame  // src: LE_MAP (?LoadGame@ActorValueStorage@@QAEXPAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406e3d00: sets TLS tag 0x68 around two helper calls under lock DAT_143243f88, then restores the tag.
void ActorValueStorage::LoadGame(BGSLoadGameBuffer* ctx /* src: GUESS (low) */) {
    SKD_FN(1406e3d00);
    Struct_1406e3d00_self* self /* src: GUESS (medium) */ = (Struct_1406e3d00_self*)this;
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium) (global TLS slot index)
    ModuleTlsBlock** tlsArray = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (TLS block pointer from gs:[0x58])
    unsigned* tagSlot = &tlsArray[tlsIndex]->allocTag;  // src: GUESS (medium) (per-thread tag field)
    unsigned savedTag = *tagSlot;  // src: GUESS (high) (saved so it can be restored)
    *tagSlot = 0x68;
    {
        LockGuard g(AVLock);
        sub_1406e4030(ctx, &self->unk08, self);
        sub_1406e4460(ctx, &self->unk18, &self->unk10);
    }
    *tagSlot = savedTag;
}
