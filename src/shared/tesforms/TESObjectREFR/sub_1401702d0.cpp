// name: TESObjectREFR::ProcessLockedResult  // src: GUESS (confidence: low) (write-locks self+0x18, calls sub_14017e840 and conditionally sub_14017fa30 on result, then unlocks)
// sub_1401702d0: TLS-tagged scope around lock at +0x18, optional sub_14017e840 result processing, unlock.
#include "types/ExtraEditorID.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct BSExtraData;

namespace {
// Struct_1401702d0_self: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of ExtraDataList, field names from there)
struct Struct_1401702d0_self {
    unsigned char _pad_0[0x18];
    unsigned char _lock[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401702d0_self) == 0x20, "Struct_1401702d0_self layout");
}

extern "C" unsigned DAT_14369a278;
extern "C" char DAT_141b58020[];

extern "C" BSExtraData* BaseExtraList_GetExtraByType(void* param_1, unsigned long long param_2);  // 14017e840
extern "C" void ExtraDataList_RemoveExtra(void* self, void* a, bool b);  // 14017fa30
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(void* a, void* b);  // 140eb1250

namespace {
struct TagScope {
    unsigned* slot;  // src: GUESS (medium) TLS-indexed tag slot
    unsigned old;  // src: GUESS (medium) previous tag value
    explicit TagScope(unsigned v) {
        slot = (unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);
        old = *slot;
        *slot = v;
    }
    ~TagScope() { *slot = old; }
};
}

// self stays char*: the lock sits at +0x18, which is not a TESObjectREFR member of matching type
extern "C" void sub_1401702d0(Struct_1401702d0_self* self /* src: GUESS (medium) */) {
    TagScope tag(0x61);  // src: GUESS (low) scoped TLS tag for the locked section
    char* lock = (char*)&self->_lock;  // src: GUESS (medium) lock at +0x18 per file comment
    BSReadWriteLock_LockForWrite(lock);
    ExtraEditorID* res = (ExtraEditorID*)BaseExtraList_GetExtraByType(self, 6);  // src: GUESS (low) result of lookup, processed below
    if (res) {
        char* str = 0;  // src: GUESS (low)
        char** strRef = (char**)BSFixedString_ctor_b0f90(&str, str_Empty_19);  // src: GUESS (low)
        BSFixedString_MoveAssign(&res->editorID, strRef);
        BSFixedString_Release(&str);
        ExtraDataList_RemoveExtra(self, res, true);
    }
    if (lock)
        BSReadWriteLock_UnlockForWrite(lock);
}
