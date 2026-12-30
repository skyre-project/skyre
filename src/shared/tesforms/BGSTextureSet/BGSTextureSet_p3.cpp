// BGSTextureSet: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSTextureSet.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BGSTextureSet.cpp.
#include "array_element.h"
#include "types/BGSTextureSet.h"
#include "types/TESObjectREFR.h"
#include "types/BSTextureSet.h"
#include "types/BSShaderTextureSet.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <string.h>
#include "types/BSTextureDB__QueuedHandles.h"
#include "types/QueuedFile.h"
#include "ref_ptr_recursive_lock_release.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include "types/TESBoundObject.h"
#include "types/TESObjectREFR.h"

namespace {
// Struct_14032d680_textureName_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14032d680_textureName_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_14032d700_unk20: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14032d700_unk20 {
    unsigned char _pad_0[0x30];
    void* shaderTextureSet;  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_14032dad0_this_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14032dad0_this_el {
    unsigned char unk00[0xC];  // 00
};
static_assert(sizeof(Struct_14032dad0_this_el) == 0xC, "Struct_14032dad0_this_el layout");
}

namespace {
// Struct_14032d630_this_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14032d630_this_el {
    unsigned char texture[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14032d630_this_el) == 0x10, "Struct_14032d630_this_el layout");
}

// Opaque_14032d680_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14032d680_value;
extern "C" void BSFixedString_write(void* slot, void* v);  // 140eb1120
namespace {
struct TagScope_14032d680 {
    unsigned old;
    TagScope_14032d680() { old = core1_tlsAllocTag; }

    ~TagScope_14032d680() { core1_tlsAllocTag = old; }
};
}
extern "C" void NiObject_ctor(void*);  // 140edcbc0
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void* BSFixedString_ctor_9a7d0(void** p);  // 14019a7d0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void EHVectorConstructorIterator(void*, size_t, size_t, void*, void*);  // 1415a7fc4
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char vtbl_141836258[];
extern "C" __declspec(dllimport) int __cdecl strcpy_s(char*, size_t, const char*);
extern "C" __declspec(dllimport) int __cdecl strcat_s(char*, size_t, const char*);
extern "C" void NiRefObject_dtor_2ddd0(void*);  // 14032ddd0
namespace {
struct TagScope_14032d720 {
    unsigned old;
    TagScope_14032d720(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_14032d720() { core1_tlsAllocTag = old; }
};
struct Base {
    Base() { NiObject_ctor(this); }
    ~Base() { NiRefObject_dtor_2ddd0(this); }
};
struct TexSet : Base {
    char data[0x58];
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void* p, size_t n) { ((void (*)(void*, size_t))operator_delete_sized)(p, n); }
    TexSet() {
        *(void**)this = vtbl_141836258;
        EHVectorConstructorIterator(((BSShaderTextureSet*)this)->textureNames, 8, 9, (void*)BSFixedString_ctor_9a7d0, (void*)BSFixedString_Release);
    }
};
}
extern "C" char DAT_1417fafa0[];
extern "C" __declspec(thread) int bsa52_tls5d4;
extern "C" void* BSTextureDB_QueuedHandles_ctor(void*, unsigned, QueuedFile*);  // 140fd6790
extern "C" void BSTextureDB_QueuedHandles_AddRequest_d6850(void*, void*, int, bool, int, bool);  // 140fd6850
extern "C" void QueuedFile_QueueMe(void*);  // 140fc7a60
namespace {
struct TagScopeP {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    __forceinline TagScopeP(unsigned tagValue /* src: GUESS (high) */) : slot(&core1_tlsAllocTag) {
        old = *slot;
        *slot = tagValue;
    }
    __forceinline ~TagScopeP() { *slot = old; }
};
struct Helper {
    void* vt;  // src: GUESS (medium)
    char* ref;  // src: GUESS (medium)
    void* extra;  // src: GUESS (medium)
    unsigned id;  // src: GUESS (medium)
    __forceinline Helper(unsigned formId /* src: GUESS (medium) */, void* extraData /* src: GUESS (medium) */)
        : vt(BSAutoQueuedResourceCollection_BSTextureDB_QueuedHandles_vftable), ref(0), extra(extraData), id(formId) {}
    __forceinline ~Helper() {
        if (ref) {
            QueuedFile_QueueMe(ref);
            if (_InterlockedExchangeAdd((volatile long*)&((QueuedFile*)ref)->refCount, -1) == 1)
                ((void (*)(void*, int))(*(const TESObjectREFR_vtbl**)ref)->__vecDelDtor)(ref, 1);  // class: GUESS (confidence: low) (read, not recorded)
        }
    }
};
}
extern "C" unsigned int DAT_14369a278;
extern "C" char* DAT_1431dfaf0;
extern "C" char* DAT_14219ded8;
extern "C" char str_141836790[];
namespace {
// Struct_14032dc60_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14032dc60_base {
    unsigned char _pad_0[0x768];
    unsigned int memContext;  // 768  // src: LE_MAP (etMemContextS)
};
static_assert(sizeof(Struct_14032dc60_base) == 0x76C, "Struct_14032dc60_base layout");
}
extern "C" unsigned long long TESDataHandler_AddFormToDataHandler(char* self, char* form);  // 1401b6a70
namespace {
struct TagScope_14032dc60 {
    unsigned* p;
    unsigned old;
    TagScope_14032dc60(unsigned* q) : p(q), old(*q) { *q = 0x65; }
    ~TagScope_14032dc60() { *p = old; }
};
}
namespace {
struct TagScope_14032d5d0 {
    unsigned old;
    __forceinline TagScope_14032d5d0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_14032d5d0() {
        core1_tlsAllocTag = old;
    }
};
}
struct TESTexture;
namespace {
// Struct_14032da00_self: a record only this function uses, as far as it is known; src: SHAPE (used as BGSTextureSet by the code it comes from or goes to, field names from there)
struct Struct_14032da00_self {
    unsigned char _pad_0[0x10];
    unsigned char formFlags[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSTextureSet)
    unsigned char boundData[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSTextureSet)
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char textures[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x10];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x10];          // 70  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x8];           // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14032da00_self) == 0x88, "Struct_14032da00_self layout");
}
extern "C" void* TESTexture_SetTextureName(TESTexture* self, const char* a2) throw(...);  // 1401f3420
namespace {
struct TagScope_14032da00 {
    unsigned old;
    __forceinline TagScope_14032da00(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_14032da00() {
        core1_tlsAllocTag = old;
    }
};
}

// sub_14032d630  name: BGSTextureSet::GetTESTexture  // src: FO4_PDB (BGSTextureSet::GetTESTexture, Diaphora partial match (Local affinity, ratio 0.911), agrees with candidate rank 1)
// sub_14032d630: address of the 16-byte slot [idx+4] at self+0x10*(idx+4), or null when idx >= 8.
char* BGSTextureSet::GetTESTexture(int idx) {
    SKD_FN(14032d630);
    if (idx >= 8)
        return 0;
    return (char*)((Struct_14032d630_this_el*)this)[((long long)idx + 4)].texture;
}

// sub_14032d680  name: BGSTextureSet::SetBGSTextureFilename  // src: FO4_PDB (order: between 14032d630 and 14032d700; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 102, here 110)
// sub_14032d680 -- under alloc-tag scope 0x65: if idx < 8, sub_140eb1120(self + 0x48 + idx*0x10, v).
void BGSTextureSet::SetBGSTextureFilename(int slotIndex /* src: GUESS (high) */, Opaque_14032d680_value* value /* src: GUESS (medium) */) {
    SKD_FN(14032d680);
    TagScope_14032d680 tag;
    if (slotIndex < 8) {
        core1_tlsAllocTag = 0x65;
        BSFixedString_write((char*)&((Struct_14032d680_textureName_el*)(&this->textures[0].textureName))[(long long)slotIndex], value);
    }
}

// sub_14032d700  name: BGSTextureSet::GetAsShaderTextureSet  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BGSTextureSet::GetAsShaderTextureSet: gives the BSTextureSet part of a texture set, null for null; the shader materials take it)
// sub_14032d700: address of the member at self+0x30, or null when self is null.
BSTextureSet* BGSTextureSet::GetAsShaderTextureSet() {
    SKD_FN(14032d700);
    return (BSTextureSet*)(this ? (char*)&(((Struct_14032d700_unk20*)this)->shaderTextureSet) : 0);  // member at 0x30 is the BSTextureSet vftable slot
}

// sub_14032d720  name: BGSTextureSet::CreateShaderTextureSet  // src: FO4_PDB (order: between 14032d700 and 14032d880; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 327, here 335)
// Builds a BSShaderTextureSet from the 9 texture-path slots of a source object, prefixing "Data\Textures\".
BSShaderTextureSet* BGSTextureSet::CreateShaderTextureSet() {
    SKD_FN(14032d720);
    TagScope_14032d720 tag(0x65);  // src: GUESS (low)
    TexSet* texSet = new TexSet();  // src: GUESS (medium)
    int slot = 0;  // src: GUESS (high)
    do {
        char fullPath[0x138];  // src: GUESS (high)
        const char* texPath = ((const char* (*)(void*, int))(*(const BSTextureSet_vtbl**)(&static_cast<BSTextureSet&>(*this)))->GetTexturePath)(&static_cast<BSTextureSet&>(*this), slot);  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
        if (texPath && *texPath) {
            strcpy_s(fullPath, 0x104, "Data\\Textures\\");
            strcat_s(fullPath, 0x104, texPath);
            ((BSTextureSet*)texSet)->SetTexturePath(slot, (const char*)fullPath);
        }
        ++slot;
    } while (slot < 9);
    return (BSShaderTextureSet*)texSet;  // src: GUESS (low)
}

// sub_14032dad0  name: BGSTextureSet::QueueTextureSet  // src: FO4_PDB (order: between 14032d910 and 14032dc60; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 646, here 392)
// sub_14032dad0 -- (self, id, extra) under alloc-tag 0x5f: for each of the 8 entries (12 bytes
// each, starting at self+0xcc) whose first dword is non-zero, lazily build one shared
// 0x88-byte helper object (sub_140fd6790(mem, id, extra), ref-counted at +8) and feed the entry
// to sub_140fd6850 together with the thread-local value at TLS +0x5d4 (entry 5 flagged).
// The helper is finalised (sub_140fc7a60) and released at the end.
void BGSTextureSet::QueueTextureSet(unsigned id /* src: GUESS (medium) */, QueuedFile* extra /* src: GUESS (medium) */) {
    SKD_FN(14032dad0);
    TagScopeP tag(0x5f);  // src: GUESS (medium) -- RAII alloc-tag guard
    Helper h(id, (void*)extra);  // src: GUESS (medium) -- shared lazily built helper
    unsigned* e = (unsigned*)&this->textureFileIDs[0];  // src: GUESS (medium) -- cursor over the 8 entries
    for (unsigned i = 0; i < 8; ++i, e += 3) {  // src: GUESS (high)
        if (*e) {
            int tls = bsa52_tls5d4;  // src: GUESS (medium) -- thread-local value passed to populate
            if (!h.ref) {
                // Lazily initialise the subsystem before the first allocation.
                if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                BSTextureDB__QueuedHandles* mem = (BSTextureDB__QueuedHandles*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x88, 0, 0);  // src: GUESS (medium) -- helper storage
                if (mem) mem = (BSTextureDB__QueuedHandles*)BSTextureDB_QueuedHandles_ctor(mem, id, extra);
                if (mem) {
                    _InterlockedIncrement((volatile long*)&mem->refCount);
                    h.ref = (char*)mem;
                }
            }
            BSTextureDB_QueuedHandles_AddRequest_d6850(h.ref, ARRAY_ELEMENT(Struct_14032dad0_this_el, this, (i + 0x11)), 0, i == 5, tls, false);
        }
    }
}

// sub_14032dc60  name: BGSTextureSet::CreateNullTextureSet  // src: LE_MAP (?CreateNullTextureSet@BGSTextureSet@@SAXXZ, matched by unique string "NullTextureSet")
// Lazily creates the NullTextureSet singleton under a TLS tag scope (0x65) and returns the low byte of the result.
// static
char BGSTextureSet::CreateNullTextureSet() {
    SKD_FN(14032dc60);
    ModuleTlsBlock** tlsArr = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (TLS array from gs:[0x58])
    Struct_14032dc60_base* base = (Struct_14032dc60_base*)tlsArr[g_tls_index];  // src: GUESS (medium) (per-thread block base)
    unsigned long long r = (unsigned long long)base;  // src: GUESS (medium) (result holder, returned low byte)
    TagScope_14032dc60 tag((unsigned*)&base->memContext);  // src: GUESS (medium) (RAII guard on TLS slot 0x768)
    if (!BGSTextureSet_pNullTextureSet) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        BGSTextureSet* p = (BGSTextureSet*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x130, 0, 0);  // src: GUESS (medium) (raw allocation for the singleton)
        BGSTextureSet* obj;  // src: GUESS (high) (SetFormID/SetFormEditorID vtbl slots 0x38/0x33)
        if (p)
            obj = p->Construct();
        else
            obj = 0;
        BGSTextureSet_pNullTextureSet = (char*)obj;
        obj->SetFormID(0x28, true);
        (*(BGSTextureSet_vtbl**)BGSTextureSet_pNullTextureSet)->SetFormEditorID((BGSTextureSet*)BGSTextureSet_pNullTextureSet, str_NullTextureSet);
        r = TESDataHandler_AddFormToDataHandler(g_pTESDataHandler, BGSTextureSet_pNullTextureSet);
    }
    return r;
}

// sub_14032d5d0  name: BGSTextureSet::UnClone3D  // src: COMMONLIB (vtable slot 0x41: void UnClone3D(TESObjectREFR* a_ref) override)
// sub_14032d5d0: sets TLS alloc tag to 0x5F in a scope guard and forwards to sub_140275cd0
void BGSTextureSet::UnClone3D(TESObjectREFR* ref) {
    SKD_FN(14032d5d0);
    TagScope_14032d5d0 scope(0x5F);
    this->ClearNodeRecycleList(ref);
}

// sub_14032d880  name: BGSTextureSet::GetTexturePath  // src: COMMONLIB (vtable slot 0x25: virtual const char* GetTexturePath(Texture a_texture) = 0)
// sub_14032d880: returns non-empty string pointer from slot by index (0..7)
const char* BGSTextureSet::GetTexturePath_14032d880(int index /* src: GUESS (high) */) {
    SKD_FN(14032d880);
    const char* const* slots /* src: GUESS (medium) */ = (const char* const*)this;
    const char* texturePath = nullptr;  // src: GUESS (medium)
    switch (index) {
    case 0:
        texturePath = slots[3];
        break;
    case 1:
        texturePath = slots[5];
        break;
    case 2:
        texturePath = slots[9];
        break;
    case 3:
        texturePath = slots[11];
        break;
    case 4:
        texturePath = slots[13];
        break;
    case 5:
        texturePath = slots[7];
        break;
    case 6:
        texturePath = slots[15];
        break;
    case 7:
        texturePath = slots[17];
        break;
    default:
        return texturePath;  // src: GUESS (low)
    }
    // Empty strings are reported as null.
    if (texturePath && !*texturePath)
        texturePath = nullptr;
    return texturePath;  // src: GUESS (low)
}

// sub_14032da00  name: BGSTextureSet::SetTexturePath  // src: COMMONLIB (vtable slot 0x27: virtual void SetTexturePath(Texture a_texture, const char* a_path) = 0)
// sub_14032da00: sets a BSString member by index (0..7) under TLS alloc tag 0x65
void BGSTextureSet::SetTexturePath_14032da00(int index, const char* str) {
    SKD_FN(14032da00);
    Struct_14032da00_self* self = (Struct_14032da00_self*)this;
    TagScope_14032da00 scope(0x65);
    switch (index) {
    case 0:
        TESTexture_SetTextureName((TESTexture*)&self->formFlags, str);
        break;
    case 1:
        TESTexture_SetTextureName((TESTexture*)&self->boundData, str);
        break;
    case 2:
        TESTexture_SetTextureName((TESTexture*)&self->textures, str);
        break;
    case 3:
        TESTexture_SetTextureName((TESTexture*)&self->unk50, str);
        break;
    case 4:
        TESTexture_SetTextureName((TESTexture*)&self->unk60, str);
        break;
    case 5:
        TESTexture_SetTextureName((TESTexture*)&self->unk30, str);
        break;
    case 6:
        TESTexture_SetTextureName((TESTexture*)&self->unk70, str);
        break;
    case 7:
        TESTexture_SetTextureName((TESTexture*)&self->unk80, str);
        break;
    default:
        break;
    }
}
