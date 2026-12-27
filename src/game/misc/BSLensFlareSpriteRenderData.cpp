// BSLensFlareSpriteRenderData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLensFlareSpriteRenderData.h
#include "types/NiRefObject.h"
#include <intrin.h>
#include "types/BSLensFlareSpriteRenderData.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_1417fffb8[];
extern "C" volatile long DAT_14331c620;
namespace {
struct Sub38 {
    char d[8];
    __forceinline ~Sub38() { BSFixedString_Release((clib::BSFixedString*)this); }
};
struct Obj {
    void** vt;
    char pad[0x38 - 8];  // sub at +0x38, p at +0x40 (retail: mov rcx,[rcx+0x40]; lea rcx,[rbx+0x38]); was 0x30 - 8
    Sub38 sub;
    void* p;
};
static_assert(__builtin_offsetof(Obj, sub) == 0x38 && __builtin_offsetof(Obj, p) == 0x40, "Obj layout");
}
extern "C" void BSShaderManager_GetTexture(void* obj, bool b, void* out, int x);  // 1414ec0a0
namespace {
struct Obj_14152e5b0 {
    void** vt;
    volatile long rc;
};

__forceinline void ReleaseObj(Obj_14152e5b0* p) {
    if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1)
        ((NiRefObject*)p)->DeleteThis();
}

struct RcGuard {
    Obj_14152e5b0** slot;
    explicit RcGuard(Obj_14152e5b0** s) : slot(s) {}
    ~RcGuard() { ReleaseObj(*slot); }
};
}

// sub_140263640  name: BSLensFlareSpriteRenderData::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of NiRefObject; 480 of 480 other sourced functions in this slot have the name)
BSLensFlareSpriteRenderData* BSLensFlareSpriteRenderData::DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(140263640);
    BSLensFlareSpriteRenderData* self /* src: GUESS (high) */ = this;
    NiRefObject* refObj = (NiRefObject*)self->loadedTexture;  // src: GUESS (medium) ref-counted member at +0x38
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        refObj->DeleteThis();
    (*(Sub38*)&self->textureName.data).~Sub38();
    (*(void***)self) = (void**)NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    if ((freeSelf & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x48);
    return self;  // src: GUESS (low)
}

// sub_14152e5b0  name: BSLensFlareSpriteRenderData::StartTextureLoad  // src: FO4_PDB (BSLensFlareSpriteRenderData::StartTextureLoad, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 2.21; callees same 0, other 2)
// Refcounted ref-slot swap: fetch new ref via sub_1414ec0a0 into a1+0x38 source, replace a1+0x40 (addref new, release old), drop local ref.
void BSLensFlareSpriteRenderData::UpdateSpriteTexture() {
    SKD_FN(14152e5b0);
    Obj_14152e5b0* newRef = nullptr;  // src: GUESS (medium) holds the ref fetched from unk38
    RcGuard guard(&newRef);  // src: GUESS (low) drops the local ref on scope exit
    BSShaderManager_GetTexture(*(void**)&this->textureName, true, &newRef, 0);
    Obj_14152e5b0* oldRef = (Obj_14152e5b0*)this->loadedTexture;  // src: GUESS (medium) ref currently held in texture
    if (oldRef != newRef) {
        if (newRef)
            _InterlockedIncrement(&newRef->rc);
        this->loadedTexture = newRef;
        if (oldRef) {
            if (_InterlockedExchangeAdd(&oldRef->rc, -1) == 1)
                ((NiRefObject*)oldRef)->DeleteThis();
        }
    }
}
