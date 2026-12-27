// BGSTextureSet: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSTextureSet.h
#include "types/NiRefObject.h"
#include "types/BaseFormComponent.h"
#include "types/TESTexture.h"
#include "types/TESBoundObject.h"
#include "types/BGSTextureSet.h"
#include "mem_tag_ref8_release_rwlock.h"
#include "types/NiSourceTexture.h"
#include <string.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_14032d910_texture: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14032d910_texture;
extern "C" void NiObject_ctor(void*);  // 140edcbc0
extern "C" void EHVectorConstructorIterator(void*, unsigned long long, unsigned long long, void*, void*);  // 1415a7fc4
extern "C" TESTexture* TESTexture_ctor(char* self);  // 1401f2950
extern "C" void* TESTexture_dtor_f2a20(void** self);  // 1401f2a20
extern "C" char vtbl_1418363a0[];
extern "C" char vtbl_141836640[];
extern "C" void EmptyFunction_2e040(void* p);  // 14032e040
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* BSShaderManager_GetTexture(char* path, bool b, void** out, void* extra);  // 1414ec0a0
struct RcObj {
    void** vt;
    volatile long rc;
};
extern "C" char vtbl_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" void TESObject_dtor_76980(void** a);  // 140276980
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c

// sub_14032ce50  name: BGSTextureSet::BGSTextureSet  // src: FO4_PDB (BGSTextureSet::BGSTextureSet, vtref sim 0.70)
// sub_14032ce50 -- BGSTextureSet ctor: base ctor, secondary-base ctor, vtables, 8 x 16-byte slot array via eh vector ctor, zero tail, init each slot via vcall 8, type byte 7, addref self.
BGSTextureSet* BGSTextureSet::Construct() {
    SKD_FN(14032ce50);
    this->TESBoundObject::Construct();
    NiObject_ctor(&(*(void**)&static_cast<BSTextureSet&>(*this)));
    (*(void**)this) = vtbl_1418363a0;
    (*(void**)&static_cast<BSTextureSet&>(*this)) = vtbl_141836640;
    char* textures = (char*)this->textures;  // src: GUESS (high) TESTexture array at 0x40
    EHVectorConstructorIterator(textures, 0x10, 8, (void*)TESTexture_ctor, (void*)TESTexture_dtor_f2a20);
    // zero the textureFileIDs block (0xCC..0x12C)
    *(long long*)&this->textureFileIDs[0].fileCRC = 0;  // src: GUESS (confidence: medium) (read off the code: member BGSTextureSet)
    *(long long*)&this->textureFileIDs[0].dirCRC[0] = 0;
    *(long long*)&this->textureFileIDs[1].ext = 0;
    *(long long*)&this->textureFileIDs[2].fileCRC = 0;
    *(long long*)&this->textureFileIDs[2].dirCRC[0] = 0;
    *(long long*)&this->textureFileIDs[3].ext = 0;
    *(long long*)&this->textureFileIDs[4].fileCRC = 0;
    *(long long*)&this->textureFileIDs[4].dirCRC[0] = 0;
    *(long long*)&this->textureFileIDs[5].ext = 0;
    *(long long*)&this->textureFileIDs[6].fileCRC = 0;
    *(long long*)&this->textureFileIDs[6].dirCRC[0] = 0;
    *(long long*)&this->textureFileIDs[7].ext = 0;
    char* slot = textures;  // src: GUESS (medium) iterator over the 8 slots
    s64 remaining = 8;  // src: GUESS (high) loop count of 8 slots
    do {
        // vcall slot 1 (vtbl index 1) on each element to initialise it
        ((void (*)(void*))((const TESTexture_vtbl*)(*(void***)textures))->InitializeDataComponent)(slot);  // class: GUESS (confidence: medium) (read, not recorded)
        slot += 0x10;
        textures += 0x10;
        remaining--;
    } while (remaining != 0);
    this->decalData = nullptr;
    this->flags = 0;
    this->formType = 7;
    _InterlockedIncrement((volatile long*)&this->_refCount);  // addref _refCount
    return this;
}

// sub_14032d090  name: BGSTextureSet::InitializeData  // src: COMMONLIB (vtable slot 0x4: void InitializeData() override)
// sub_14032d090: call vslot[1] on 8 elements at this+0x40 (stride 0x10), then clear +0xC0 (qword) and +0xC8 (word); returns 0.
void BGSTextureSet::InitializeData() {
    SKD_FN(14032d090);
    char* texCursor = (char*)this->textures;  // src: GUESS (medium) walks the texture array
    char* texElem = (char*)this->textures;  // src: GUESS (medium) element passed to the slot call
    s64 remaining = 8;  // src: GUESS (high) element count from loop bound
    do {
        ((BaseFormComponent*)texElem)->InitializeDataComponent();
        texElem += 0x10;
        texCursor += 0x10;
        --remaining;
    } while (remaining);
    // clear the decal data pointer and the flags word
    this->decalData = nullptr;
    this->flags = 0;
    return;
}

// sub_14032d100  name: BGSTextureSet::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// sub_14032d100 -- under alloc tag 0x65: run virtual slot +0x10 on each of the 8 embedded 16-byte objects at
// +0x40, destroy and sized-delete (0x24) the object at +0xC0, clear the word at +0xC8.
void BGSTextureSet::ClearData() {
    SKD_FN(14032d100);
    unsigned* allocTag = &core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned savedTag = *allocTag;  // src: GUESS (high)
    *allocTag = 0x65;
    unsigned char* texture = ((unsigned char*)this->textures);  // src: GUESS (medium)
    // Clear each of the 8 embedded texture objects through their vtable slot 2.
    for (int n = 8; n != 0; --n) {  // src: GUESS (high)
        ((BaseFormComponent*)texture)->ClearDataComponent();
        texture += 0x10;
    }
    DecalData* decalData = this->decalData;
    if (decalData) {
        EmptyFunction_2e040(decalData);
        operator_delete_sized(decalData, 0x24);
    }
    this->flags = 0;
    *allocTag = savedTag;
}

// sub_14032d910  name: BGSTextureSet::SetTexture  // src: COMMONLIB (vtable slot 0x26: virtual void SetTexture(Texture a_texture, NiSourceTexture* a_srcTexture) = 0)
// Loads "Data\Textures\<a1->path>" via sub_1414ec0a0 and swaps the refcounted pointer in *a3.
void BGSTextureSet::SetTexture(Opaque_14032d910_texture* texture /* src: GUESS (low) */, NiSourceTexture* srcTexture) {
    SKD_FN(14032d910);
    const char* texPath = ((const char* (*)(void*))(*(const BGSTextureSet_vtbl**)this)->SaveObjectBound)(this);  // src: GUESS (medium)
    char fullPath[0x130];  // src: GUESS (medium)
    RcObj* newTex = nullptr;  // src: GUESS (medium)
    if (texPath && *texPath) {
        strcpy_s(fullPath, 0x104, "Data\\Textures\\");
        strcat_s(fullPath, 0x104, texPath);
        BSShaderManager_GetTexture(fullPath, true, (void**)&newTex, nullptr);
    }
    RcObj* oldTex = *((RcObj**)srcTexture);  // src: GUESS (medium)
    if (oldTex != newTex) {
        if (newTex)
            _InterlockedExchangeAdd(&newTex->rc, 1);
        *((RcObj**)srcTexture) = newTex;
        if (oldTex) {
            if (_InterlockedExchangeAdd(&oldTex->rc, -1) == 1)
                ((NiRefObject*)oldTex)->DeleteThis();
        }
    }
    if (newTex) {
        if (_InterlockedExchangeAdd(&newTex->rc, -1) == 1)
            ((NiRefObject*)newTex)->DeleteThis();
    }
}

// sub_14032ddf0  name: BGSTextureSet::~BGSTextureSet  // src: COMMONLIB (vtable slot 0x0: ~BGSTextureSet() override)
// sub_14032ddf0 -- BGSTextureSet destructor body: restore vptrs, run the 8 texture-path members' vfunc +0x10 under
// alloc tag 0x65, free the extra block at +0xc0, destroy the array, release the instance count, optional delete.
BGSTextureSet* BGSTextureSet::DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(14032ddf0);
    *(void**)this = vtbl_1418363a0;
    *(void**)&static_cast<BSTextureSet&>(*this) = vtbl_141836640;
    unsigned savedAllocTag = core1_tlsAllocTag;  // src: GUESS (medium) -- restored below
    core1_tlsAllocTag = 0x65;
    char* texSlot = (char*)this->textures;  // src: GUESS (low) -- walks the 8 texture entries
    char* texture = (char*)this->textures;  // src: GUESS (medium) -- object passed to the vfunc
    s64 remaining = 8;  // src: GUESS (medium) -- loop counter
    do {
        ((BaseFormComponent*)texture)->ClearDataComponent();
        texture += 0x10;
        texSlot += 0x10;
        --remaining;
    } while (remaining);
    DecalData* decalData = this->decalData;
    if (decalData) {
        EmptyFunction_2e040(decalData);
        operator_delete_sized(decalData, 0x24);
    }
    this->flags = 0;
    core1_tlsAllocTag = savedAllocTag;
    this->_refCount = 0;
    CRT_EHVectorDestructorIterator(this->textures, 0x10, 8, (void (*)(void*))TESTexture_dtor_f2a20);
    *(void**)&static_cast<BSTextureSet&>(*this) = vtbl_1417fffb8;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    TESObject_dtor_76980((void**)this);
    if (freeSelf & 1) operator_delete_sized(this, 0x130);
    return this;
}
