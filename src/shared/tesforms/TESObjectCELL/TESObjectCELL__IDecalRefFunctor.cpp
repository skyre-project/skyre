// TESObjectCELL__IDecalRefFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectCELL__IDecalRefFunctor.h
#include "types/TESObjectCELL__IDecalRefFunctor.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_1418240b0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);
// 14017ed00
namespace {
struct Rel {
    char* entry;  // src: GUESS (medium) pointer to the smart-pointer entry
    ~Rel() {
        if (entry) {
            char* refBlock = entry + 0x20;  // src: GUESS (medium) refcount block at +0x20
            if (((_InterlockedExchangeAdd((volatile long*)(refBlock + 8), -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)refBlock)->DeleteThis();
        }
    }
};
}

// sub_1402d3990  name: TESObjectCELL::IDecalRefFunctor::`scalar deleting destructor'  // src: LE_MAP (??_GIDecalRefFunctor@TESObjectCELL@@UAEPAXI@Z, matched by vtable slot 0x0 of TESObjectCELL::IDecalRefFunctor)
// sub_1402d3990: IDecalRefFunctor scalar deleting dtor (set vptr; if (flags&1) free(this, 8); return this)
TESObjectCELL__IDecalRefFunctor* TESObjectCELL__IDecalRefFunctor::Destruct_1402d3990(char flags /* src: GUESS (high) */) {
    SKD_FN(1402d3990);
    *(void**)this = TESObjectCELL_IDecalRefFunctor_vftable;
    // bit 0 of flags requests freeing the object (scalar deleting dtor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1402bfcc0  name: TESObjectCELL::IDecalRefFunctor::operator()  // src: FO4_PDB (??RIDecalRefFunctor@TESObjectCELL@@QEBA?AW4ForEachResult@BSContainer@@AEBV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 4.7)
int TESObjectCELL__IDecalRefFunctor::sub_1402bfcc0(unsigned* handle /* src: GUESS (high) passed to GetSmartPointer */) {
    SKD_FN(1402bfcc0);
    void* self /* src: GUESS (medium) object whose vtable slot 1 is called */ = (void*)this;
    char* smartPtr = 0;  // src: GUESS (medium) resolved pointer from the handle
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &smartPtr);
    Rel guard;  // src: GUESS (medium) releases the resolved pointer on scope exit
    guard.entry = smartPtr;
    int ret = (*(int (**)(void*, char*))(*(char**)self + 8))(self, smartPtr);  // src: GUESS (low) return value of the virtual call
    return ret;  // src: GUESS (low)
}
