// TESRegionDataLandscape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESRegionDataLandscape.h
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_140250710.h"
#include "types/MemoryManager.h"
#include "types/TESRegionData.h"
#include "types/TESTexture.h"
#include "types/TESRegionDataLandscape.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1402507f0_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402507f0_src {
    unsigned char _pad_0[0x10];
    char* canopyTexture;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1402507f0_src) == 0x18, "Struct_1402507f0_src layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" u64* BSFixedString_write(u64* self, const char* str);  // 140eb1120
extern "C" char DAT_141809760[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned DAT_14369a278;
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}
typedef unsigned long long u64;
extern "C" char* TESRegionData_ctor_4fe90(char* a, char* b);  // 14024fe90
namespace {
struct TagScope_1402507f0 {
    int* slot;
    int old;
    __forceinline TagScope_1402507f0(int* s, int v) : slot(s), old(*s) { *s = v; }
    __forceinline ~TagScope_1402507f0() { *slot = old; }
};
}
extern "C" void TESRegionData_dtor_4fec0(void** a);  // 14024fec0
extern "C" char DAT_141b58020[];
extern "C" __declspec(dllimport) int _stricmp(const char*, const char*);
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
namespace {
struct TagScope_1402509c0 {
    int* p;
    int old;
    __forceinline TagScope_1402509c0(int* q) : p(q), old(*q) { *p = 0x65; }
    __forceinline ~TagScope_1402509c0() { *p = old; }
};
}
namespace {
struct TagScope_140250a90 {
    unsigned* p;
    unsigned old;
    __forceinline TagScope_140250a90(unsigned v)
        : p((unsigned*)((char*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8)) + 0x768)),
          old(*p) {
        *p = v;
    }
    __forceinline ~TagScope_140250a90() { *p = old; }
};
}
extern "C" char TESRegionData_SetPriority(char* self, int v);  // 14024ff10
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);

// sub_140250630  name: TESRegionDataLandscape::TESRegionDataLandscape  // src: LE_MAP (??0TESRegionDataLandscape@@QAE@XZ, matched by unique string "Trees?CanopyShadow.dds")
// Ctor: base init, vptr, allocate 0x10 helper at +0x10, set TLS tag 0x65 around CanopyShadow.dds init.
TESRegionDataLandscape* TESRegionDataLandscape::Construct_140250630() {
    SKD_FN(140250630);
    this->Construct();
    (*(const TESRegionDataLandscape_vtbl**)this) = (const TESRegionDataLandscape_vtbl*)TESRegionDataLandscape_vftable;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    TESTexture* alloc = (TESTexture*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium) (0x10-byte helper object from memory manager)
    TESTexture* icon = 0;  // src: GUESS (medium) (TESTexture stored at +0x10)
    if (alloc)
        icon = alloc->Construct();
    this->canopyShadowTexture = icon;
    {
        // TLS slot tag 0x65 held while the CanopyShadow texture loads
        TagScope tagGuard((unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768), 0x65);  // src: GUESS (low)
        BSFixedString_write((uint64_t*)&icon->textureName, "Trees\\CanopyShadow.dds");
    }
    return this;
}

// sub_140250710  name: TESRegionDataLandscape::TESRegionDataLandscape  // src: GUESS (confidence: high) (calls base init, sets vtable, allocates and constructs a TESTexture stored in a member, returns self)
// sub_140250710: TESRegionDataLandscape-style ctor; base init, vtable, alloc member at +0x10, TLS-tagged init call.
unsigned long long* TESRegionDataLandscape::Construct_140250710(Struct_140250710* ctorArgs /* src: GUESS (low) */) {
    SKD_FN(140250710);
    TESRegionData_ctor_4fe90((char*)this, (char*)ctorArgs);
    (*(const TESRegionDataLandscape_vtbl**)(this)) = (const TESRegionDataLandscape_vtbl*)TESRegionDataLandscape_vftable;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    TESTexture* alloc = (TESTexture*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium)
    TESTexture* iconPtr;  // src: GUESS (medium) [retyped iconPtr -> TESTexture: GUESS (confidence: low), read off the code]
    if (alloc)
        iconPtr = alloc->Construct();
    else
        iconPtr = 0;
    this->canopyShadowTexture = iconPtr;
    u64 strPtr = *(u64*)((u64)ctorArgs->unk10 + 8);  // src: GUESS (medium)
    // TLS slot flag is saved, set to 0x65 around the init call, then restored
    int* tlsFlag = (int*)(((char**)__readgsqword(0x58))[(g_tls_index)] + 0x768);  // src: GUESS (medium)
    int savedFlag = *tlsFlag;  // src: GUESS (medium)
    *tlsFlag = 0x65;
    BSFixedString_write((u64*)&iconPtr->textureName.data, (const char*)strPtr);
    *tlsFlag = savedFlag;
    return (u64*)this;
}

// sub_1402507f0  name: TESRegionDataLandscape::TESRegionDataLandscape  // src: GUESS (confidence: high) (constructor sets vptr, lazy-init alloc)
// Constructs TESRegionDataLandscape: base init, vptr, lazy-init alloc, TLS-tagged init call (sub_1402507f0).
TESRegionDataLandscape* TESRegionDataLandscape::Construct_1402507f0(char* src /* src: GUESS (low) */) {
    SKD_FN(1402507f0);
    TESRegionData_ctor_4fe90((char*)this, src);
    (*(void**)this) = TESRegionDataLandscape_vftable;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    TESTexture* allocated = (TESTexture*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
    if (allocated)
        allocated = allocated->Construct();
    this->canopyShadowTexture = allocated;
    if ((*(int (**)(char*))(*(char**)src + 0x18))(src) == 5) {
        const char* name = *(const char**)(((Struct_1402507f0_src*)src)->canopyTexture + 8);  // src: GUESS (low)
        TESTexture* texture = this->canopyShadowTexture;  // src: GUESS (low)
        ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(unsigned)(*(int*)&g_tls_index)];  // src: GUESS (medium)
        TagScope_1402507f0 t((int*)&tls->memContext, 0x65);  // src: GUESS (low)
        BSFixedString_write((unsigned long long*)&texture->textureName, name);
    }
    return this;
}

// sub_1402508e0  name: TESRegionDataLandscape::~TESRegionDataLandscape  // src: LE_MAP (??1TESRegionDataLandscape@@UAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 4.0)
void TESRegionDataLandscape::Destruct() {
    SKD_FN(1402508e0);
    (*(const TESRegionDataLandscape_vtbl**)this) = (const TESRegionDataLandscape_vtbl*)TESRegionDataLandscape_vftable;
    TESTexture* icon = this->canopyShadowTexture;
    if (icon) {
        ((void (*)(void*, int))(*(const TESTexture_vtbl**)(icon))->__vecDelDtor)(icon, 1);
    }
    TESRegionData_dtor_4fec0((void**)this);
}

// sub_1402509c0  name: TESRegionDataLandscape::SetIconFileName  // src: COMMONLIB (vtable slot 0xa: virtual bool SetIconFileName(BSString* a_name))
// sub_1402509c0: compare current name at obj->+0x10->+8 with *a2 (default if empty); if different, set TLS tag 0x65, call sub_140eb1120 to store, restore tag, return 1.
char TESRegionDataLandscape::SetIconFileName(const char** aCanopyShadowTexture /* name src: FO4_PDB */) {
    SKD_FN(1402509c0);
    TESTexture* texture = this->canopyShadowTexture;  // src: GUESS (medium)
    if (!texture)
        return 0;
    const char* defaultName = str_Empty_19;  // src: GUESS (medium)
    if ((int)BSFixedString_length((char* const*)&texture->textureName)) {
        const char* cmpName = str_Empty_19;  // src: GUESS (medium)
        if (*aCanopyShadowTexture)
            cmpName = *aCanopyShadowTexture;
        if (!_stricmp(this->canopyShadowTexture->textureName.data, cmpName))
            return 0;
    }
    if (*aCanopyShadowTexture)
        defaultName = *aCanopyShadowTexture;
    TESTexture* iconBase = this->canopyShadowTexture;  // src: GUESS (medium)
    int* tagPtr = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (low)
    TagScope_1402509c0 g(tagPtr);  // src: GUESS (low)
    BSFixedString_write((unsigned long long*)&iconBase->textureName, defaultName);
    return 1;
}

// sub_140250a90  name: TESRegionDataLandscape::ConstructSelf  // src: COMMONLIB (vtable slot 0x4: void ConstructSelf() override)
unsigned long long* TESRegionDataLandscape::ConstructSelf_140250a90() {
    SKD_FN(140250a90);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    TESRegionDataLandscape* record = (TESRegionDataLandscape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
    unsigned long long* result = (unsigned long long*)record;  // src: GUESS (medium)
    if (!record)
        return 0;
    TESRegionData_ctor_4fe90((char*)record, (char*)this);
    (*(void**)(record)) = TESRegionDataLandscape_vftable;
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    TESTexture* texMem = (TESTexture*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
    TESTexture* newIcon;  // src: GUESS (medium)
    if (texMem)
        newIcon = texMem->Construct();
    else
        newIcon = 0;
    record->canopyShadowTexture = newIcon;
    const char* iconPath = this->canopyShadowTexture->textureName.data;  // src: GUESS (low)
    {
        TagScope_140250a90 ts(0x65);
        BSFixedString_write((unsigned long long*)&newIcon->textureName, iconPath);
    }
    return result;
}

// sub_140250bc0  name: TESRegionDataLandscape::Blend  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of TESRegionData; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
void* TESRegionDataLandscape::Blend(TESRegionData* src /* src: GUESS (medium) */) {
    SKD_FN(140250bc0);
    void* constructed = ((void* (*)(void*))(*(const TESRegionDataLandscape_vtbl**)this)->ConstructSelf)(this);  // src: GUESS (low)
    // slot 0x30 is CopyFrom(src, copy) in the vtbl header; flag 2 is passed raw, not as bool
    (*(void (**)(void*, void*, int))(*(char**)constructed + 0x30))(constructed, src, 2);
    return constructed;  // src: GUESS (low)
}

// sub_140250c00  name: TESRegionDataLandscape::BlendInto  // src: LE_MAP (?BlendInto@TESRegionDataLandscape@@UAEXPBVTESRegionData@@I@Z, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: TESRegionDataLandscape::CopyFrom)
// sub_140250c00: conditional merge of two packed state records (a1 = dest, a2 = source), with cleanup of a held pointer
char TESRegionDataLandscape::BlendInto(TESRegionData* src, int aiTotalBlending /* name src: FO4_PDB */) {
    SKD_FN(140250c00);
    struct Hold {
        void* p;
        int n;
    };
    Hold iconName;  // src: GUESS (medium) (out-buffer filled by src GetIconFileName, passed to SetIconFileName)
    iconName.p = 0;
    iconName.n = 0;
    int result = 0;  // src: GUESS (low) (holds GetType() of src, then reused as scratch)
    unsigned char srcKind, srcKindAlt, srcWeight, dstWeight;  // src: GUESS (low) (bytes at +8 / +10 of the packed records)
    float weight;  // src: GUESS (low) (float blend of two packed bytes)
    int truncated;  // src: GUESS (low) (int part of weight)

    if (src) {
        result = ((int (*)(void*))(*(TESRegionData_vtbl**)(src))->GetType)(src);
        if (result == 5) {
            if (aiTotalBlending) {
                if (((char*)this)[9]) {
                    ((char*)this)[8] = src->dataHeader.flags;
                    goto L11;
                }
                if (src->dataHeader.unk09)
                    goto L20;
                if (((char*)this)[8]) {
                    srcKind = (char)src->dataHeader.flags;
                    if (srcKind) {
                        result = src->dataHeader.priority;
                        if ((unsigned char)result > (unsigned char)((char*)this)[10]) {
                            ((char*)this)[8] = srcKind;
                            goto L11;
                        }
                    }
                } else {
                    srcKindAlt = (char)src->dataHeader.flags;
                    if (srcKindAlt) {
                        ((char*)this)[8] = srcKindAlt;
                        goto L11;
                    }
                    srcWeight = (char)src->dataHeader.priority;
                    dstWeight = ((char*)this)[10];
                    if (srcWeight > dstWeight) {
                        (*(void (**)(void*, void*))(*(char**)src + 0x48))(src, &iconName);
                        (*(const TESRegionDataLandscape_vtbl**)(this))->SetIconFileName(this, &iconName);
                        dstWeight = ((char*)this)[10];
                        srcWeight = (char)src->dataHeader.priority;
                    }
                    weight = srcWeight * (0x64 - dstWeight);
                    weight = (float)(weight + (float)(dstWeight * dstWeight)) + (float)(srcWeight * srcWeight + dstWeight * (0x64 - srcWeight));
                    weight = weight * 0.005f;
                    truncated = weight;
                    if (truncated != (int)0x80000000 && (float)truncated != weight)
                        weight = truncated - (_mm_movemask_ps(_mm_unpacklo_ps(_mm_set_ss(weight), _mm_set_ss(weight))) & 1);
                    result = TESRegionData_SetPriority((char*)this, weight);
                }
            }
        }
    }
    goto L20;

L11:
    TESRegionData_SetPriority((char*)this, src->dataHeader.priority);
    (*(void (**)(void*, void*))(*(char**)src + 0x48))(src, &iconName);
    result = ((int (*)(void*, void*))(*(const TESRegionDataLandscape_vtbl**)(this))->SetIconFileName)(this, &iconName);

L20:
    if (iconName.p) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(iconName.p, 0);
    }
    return result;
}

// sub_140250dd0  name: TESRegionDataLandscape::Validate  // src: LE_MAP (?Validate@TESRegionDataLandscape@@UBE_NXZ, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: TESRegionDataLandscape::IsLoaded)
// sub_140250dd0: returns true if the object at a1->[+0x10] is non-null and sub_140eb1380(&that->[+8]) is nonzero (32-bit test).
bool TESRegionDataLandscape::IsLoaded() {
    SKD_FN(140250dd0);
    TESTexture* canopyTexture = this->canopyShadowTexture;  // src: GUESS (confidence: medium)
    return canopyTexture && (unsigned)BSFixedString_length((char* const*)&canopyTexture->textureName) != 0;
}

// sub_140250e00  name: TESRegionDataLandscape::~TESRegionDataLandscape  // src: COMMONLIB (vtable slot 0x0: ~TESRegionDataLandscape() override)
// TESRegionDataLandscape scalar deleting dtor: reset vptr, release +0x10 member, base dtor, optional free(0x18).
TESRegionDataLandscape* TESRegionDataLandscape::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140250e00);
    (*(const TESRegionDataLandscape_vtbl**)this) = (const TESRegionDataLandscape_vtbl*)TESRegionDataLandscape_vftable;
    TESTexture* icon = this->canopyShadowTexture;
    if (icon)
        ((void (*)(void*, int))(*(const TESTexture_vtbl**)(icon))->__vecDelDtor)(icon, 1);
    TESRegionData_dtor_4fec0((void**)this);
    if (flags & 1)  // scalar deleting variant frees the object
        operator_delete_sized(this, 0x18);
    return this;
}

// sub_140250980  name: TESRegionDataLandscape::GetIconFileName  // src: COMMONLIB (vtable slot 0x9: virtual void GetIconFileName(BSString* a_dst))
// sub_140250980: copies a member's string (or empty string if null) into out BSString
bool TESRegionDataLandscape::GetIconFileName_140250980(void* object__p) {
    SKD_FN(140250980);
    BSStr* object /* src: GUESS (low) */ = (BSStr*)object__p;
    TESTexture* p = this->canopyShadowTexture;
    return (!p) ? BSString_Set_0d710(object, "", 0) : BSString_Set_0d710(object, p->textureName.data, 0);
}
