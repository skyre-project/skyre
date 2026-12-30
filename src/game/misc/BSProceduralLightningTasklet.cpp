// BSProceduralLightningTasklet: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSProceduralLightningTasklet.h
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BSWin32TaskletData.h"
#include "types/BSProceduralLightningTasklet.h"
#include <intrin.h>
#include <windows.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names
struct NiTimeController;

namespace {
// Struct_140ffe8f0_newObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ffe8f0_newObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ffe8f0_newObj) == 0x10, "Struct_140ffe8f0_newObj layout");
}

// Opaque_140ffe8f0_newObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ffe8f0_newObj;
namespace {
struct EhGuard {
    ~EhGuard() {}
};
}
extern "C" void BSProceduralGeometry_Geometry_Clear(NiTimeController* p);  // 1410054a0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" unsigned DAT_14369a278;
extern "C" bool BSProceduralGeometry_Lightning_CreateInstance(const void*, void*);  // 141005cd0
extern "C" void BSProceduralGeometry_Lightning_Process(void*, void*);  // 141006000
extern "C" long long sub_141005640(void*);

// sub_140ffe470  name: BSProceduralLightningTasklet::~BSProceduralLightningTasklet  // src: COMMONLIB (vtable slot 0x0: ~BSProceduralLightningTasklet() override)
BSProceduralLightningTasklet* BSProceduralLightningTasklet::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140ffe470);
    EhGuard g;
    // +0x80 holds a refcounted object; drop one reference and release it at zero
    volatile LONG* refCounted = (volatile LONG*)this->shape;  // src: GUESS (medium)
    if (refCounted && _InterlockedExchangeAdd(refCounted + 2, -1) == 1) {
        void** vtbl = *(void***)refCounted;  // src: GUESS (medium)
        ((NiRefObject*)refCounted)->DeleteThis();
    }
    // +0x68 is a BSTArray buffer (BSTArrayBase::FreeBuffer); clear its count at +0x78 after freeing
    if (*(void**)&this->unk68) {
        BSTArrayHeapAllocator_Deallocate(&this->unk68);
        this->unk68.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->unk68.size);
    BSTArrayHeapAllocator_dtor(&this->unk68);
    // +0x28 is the controller buffer block (BSProceduralLightningController::ResetBuffers)
    BSProceduralGeometry_Geometry_Clear((NiTimeController*)&this->lightningInstance);
    // base-class dtor: BSTaskletData::~BSTaskletData
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0xb0u);
    return this;
}

// sub_140ffe8f0  name: BSProceduralLightningTasklet::Process  // src: COMMONLIB (vtable slot 0x2: void Process() override)
// sub_140ffe8f0: sets TLS tag word (+0x768) to 0x5F around a conditional refcounted pointer swap at self+0x80; returns the saved tag.
unsigned int BSProceduralLightningTasklet::Process_140ffe8f0() {
    SKD_FN(140ffe8f0);
    // Restores the saved TLS tag word when the function returns.
    struct Guard {  // src: GUESS (medium)
        unsigned* p;  // src: GUESS (medium)
        unsigned old;  // src: GUESS (medium)
        ~Guard() { *p = old; }
    };
    ModuleTlsBlock** tlsBlock = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    char* tlsBase = (char*)tlsBlock[g_tls_index];  // src: GUESS (medium)
    unsigned* tagSlot = (unsigned*)(tlsBase + 0x768);  // src: GUESS (medium)
    Guard guard = {tagSlot, *tagSlot};  // src: GUESS (low)
    *tagSlot = 0x5F;
    if (BSProceduralGeometry_Lightning_CreateInstance(&this->genParams, &this->lightningInstance)) {
        BSProceduralGeometry_Lightning_Process(&this->procParams, &this->lightningInstance);
        Opaque_140ffe8f0_newObj* newObj = (Opaque_140ffe8f0_newObj*)sub_141005640(&this->lightningInstance);  // src: GUESS (medium)
        NiRefObject* curObj = (NiRefObject*)this->shape;  // src: GUESS (medium)
        if ((void*)curObj != newObj) {
            if (newObj)
                _InterlockedIncrement((volatile long*)((Struct_140ffe8f0_newObj*)newObj)->refCount);
            this->shape = newObj;
            // Release the previous object's reference; free it when the count hits zero.
            if (curObj && _InterlockedExchangeAdd((volatile long*)&curObj->_refCount, -1) == 1)
                curObj->DeleteThis();
        }
    }
    return guard.old;
}
