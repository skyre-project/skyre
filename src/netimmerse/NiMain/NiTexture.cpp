// NiTexture: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTexture.h
#include "types/NiTexture.h"
#include <intrin.h>
#include <windows.h>
#include "types/NiSourceTexture.h"
#include "global_names.h"  // global names
extern "C" void NiTexture_dtor_f3d50(void* p);  // 140ef3d50
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141a48e48[];
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_14331d900[];
extern "C" void* DAT_14331d880;
extern "C" void* DAT_14331d888;
extern "C" long DAT_14331c620;
extern "C" void BSFixedString_Release(void* str);

// sub_140ef3ea0  name: NiTexture::~NiTexture  // src: COMMONLIB (vtable slot 0x0: ~NiObject() override = default)
NiTexture* NiTexture::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140ef3ea0);
    NiTexture_dtor_f3d50(this);
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x40);
    return this;
}

// sub_140ef3d50  name: NiTexture::~NiTexture  // src: EXE (stores the vtables NiTexture -> NiRefObject into its object in this order (RTTI))
void** NiTexture::Destruct_140ef3d50() {
    SKD_FN(140ef3d50);
    NiSourceTexture* self = (NiSourceTexture*)this;
    NiTexture* prevLink;  // src: GUESS (medium)
    NiTexture* nextLink;  // src: GUESS (medium)
    (*(void**)self) = NiTexture_vftable;
    EnterCriticalSection((LPCRITICAL_SECTION)g_NiSourceTexture_ctor_data);
    if (g_pNiTexture == (void*)self)
        g_pNiTexture = self->next;
    if (g_pNiSourceTexture == (void*)self)
        g_pNiSourceTexture = self->prev;
    prevLink = self->prev;
    if (prevLink)
        prevLink->next = self->next;
    nextLink = self->next;
    if (nextLink)
        nextLink->prev = self->prev;
    LeaveCriticalSection((LPCRITICAL_SECTION)g_NiSourceTexture_ctor_data);
    // Release the embedded BSFixedString name (this+0x20).
    BSFixedString_Release(&self->name);
    (*(void**)self) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    return (void**)NiRefObject_vftable;
}
