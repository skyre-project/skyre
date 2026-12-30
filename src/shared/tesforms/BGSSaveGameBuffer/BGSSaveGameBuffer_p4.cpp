// BGSSaveGameBuffer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSaveGameBuffer.h
#include "types/IAnimationStreamWrite.h"
#include "types/BGSSaveGameBuffer.h"
#include <windows.h>
#include "global_names.h"  // global names
namespace {
// Struct_1407dab90_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407dab90_record {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1407dab90_record) == 0x18, "Struct_1407dab90_record layout");
}
extern "C" char DAT_141829988[];
extern "C" char DAT_1418299b8[];
extern "C" void* DAT_1431e0b30;
extern "C" void AnimationStreamSaveGame_dtor(void* obj /* src: GUESS (low) */);  // 1407d95c0
extern "C" unsigned char sub_140be7dc0(void* a, void* b, void* c);
extern "C" unsigned char sub_140be7f20(void* a, void* b, void* c, unsigned char d);
namespace {
struct SaveGuard {
    void* vt;  // src: GUESS (low)
    void* owner;  // src: GUESS (low)
    void* pad[2];  // src: GUESS (low)
    SaveGuard(void* ownerObj /* src: GUESS (low) */) : vt(AnimationStreamSaveGame_vftable), owner(ownerObj) {}
    ~SaveGuard() { AnimationStreamSaveGame_dtor(this); }
};
}

// sub_1407dab90  name: BGSAnimationSystemUtils::SaveAnimationSet  // src: LE_MAP (?SaveAnimationSet@BGSAnimationSystemUtils@@YA_NAAVBGSSaveFormBuffer@@IABV?$BSTArray@V?$BSTSmartPointer@V?$Entry@PAVDBData@BShkbHkxDB@@UCArgs@?$EntryDBTraits@UDBTraits@BShkbHkxDB@@V?$EntryDB@UDBTraits@BShkbHkxDB@@@BSResource@@@BSResource@@@BSResource@@UHandleOPol@?$EntryDBTraits@UDBTraits@BShkbHkxDB@@V?$EntryDB@UDBTraits@BShkbHkxDB@@@BSResource@@@2@@@VBSTArrayHeapAllocator@@@@_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.8, 5.8 above the next one)
// Builds a stack AnimationStreamSaveGame guard, dispatches via vtable/callees by a2/a3 state, returns whether the save branch ran.
bool BGSSaveGameBuffer::WriteMovementRecord(void* target /* src: GUESS (low) */, void* record__p, unsigned char flags /* src: GUESS (low) */) {
    SKD_FN(1407dab90);
    Struct_1407dab90_record* record /* src: GUESS (medium) */ = (Struct_1407dab90_record*)record__p;
    bool result = false;  // src: GUESS (medium)
    SaveGuard guard((void*)this);  // src: GUESS (low)
    unsigned char flagValue;  // src: GUESS (medium)
    if (target || record->count) {
        flagValue = 1;
        ((void (*)(void*, unsigned char*))(*(void**)AnimationStreamSaveGame_vftable_slot6))(&guard, &flagValue);
        if (record->count) {
            flagValue = 1;
            ((void (*)(void*, unsigned char*))(*(const IAnimationStreamWrite_vtbl**)&guard)->WriteImpl_6)(&guard, &flagValue);
            sub_140be7f20(g_pAnimationFileManagerSingleton, record, &guard, flags);  // src: GUESS (low)
        } else {
            flagValue = 0;
            (*(void (**)(void*, unsigned char*))(*(char**)&guard + 0x30))(&guard, &flagValue);
            sub_140be7dc0(g_pAnimationFileManagerSingleton, target, &guard);  // src: GUESS (low)
        }
        result = true;
    } else {
        flagValue = 0;
        ((void (*)(void*, unsigned char*))(*(void**)AnimationStreamSaveGame_vftable_slot6))(&guard, &flagValue);
    }
    return result;
}
