// ProcessCallbackAdapter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ProcessCallbackAdapter.h
#include "types/Character.h"
#include "types/ProcessCallbackAdapter.h"
#include "types/AIProcess.h"
#include "global_names.h"  // global names
extern "C" char DAT_14191c118[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void ReturnObjectArrayToPool(void* self, char flag);  // 1406bd610
extern "C" void sub_140721a10(void* a);
extern "C" __int64 sub_140721a30(char* a);

// sub_1406bc830  name: ProcessCallbackAdapter::`scalar deleting destructor'  // src: LE_MAP (??_GProcessCallbackAdapter@@UAEPAXI@Z, matched by vtable slot 0x0 of ProcessCallbackAdapter)
// Scalar deleting dtor for IAnimationSetCallbackFunctor: set vptr, optionally free 0x10-byte object.
ProcessCallbackAdapter* ProcessCallbackAdapter::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1406bc830);
    *(void**)this = IAnimationSetCallbackFunctor_vftable;
    // bit 0 requests freeing the 0x10-byte object after the vptr is set
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1406bd900  name: ProcessCallbackAdapter::DoAnimationSetLoadedCallback  // src: LE_MAP (?DoAnimationSetLoadedCallback@ProcessCallbackAdapter@@EAEXIAAV?$BSTArray@V?$BSTSmartPointer@V?$Entry@PAVDBData@BShkbHkxDB@@UCArgs@?$EntryDBTraits@UDBTraits@BShkbHkxDB@@V?$EntryDB@UDBTraits@BShkbHkxDB@@@BSResource@@@BSResource@@@BSResource@@..., matched by vtable slot 0x1 of ProcessCallbackAdapter)
// sub_1406bd900: dispatch on this->[+8]->[+0xf8] object state; forwards to sub_14072a2c0 / sub_1406bd610 and returns sub_140721a30 result
__int64 ProcessCallbackAdapter::DoAnimationSetLoadedCallback(unsigned int flags /* src: GUESS (low) */, clib::BSTArray<void>* list /* src: GUESS (low) */) {
    SKD_FN(1406bd900);
    // state object hangs off unk08 at +0xf8; null means nothing to dispatch
    AIProcess* state = this->character->currentProcess;  // src: GUESS (medium)
    if (state) {
        // byte at +0x137 gates whether the state is dispatched
        unsigned char stateFlag = state->processLevel;  // src: GUESS (medium)
        if (stateFlag <= 1) {
            sub_140721a10(state);
            state->SwapMiddleHighEntry(flags, (Struct_14072a2c0*)list);
            if (list->size)
                ReturnObjectArrayToPool(list, 1);
            return sub_140721a30((char*)state);
        }
    }
    ReturnObjectArrayToPool(list, 1);
    return 0;
}
