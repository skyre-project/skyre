// name: BGSFaceGen::LoadTintData  // src: GUESS (confidence: medium) (reads race tint templates and sex from a load buffer, rebuilds tint arrays, sets skinTextureSet; cal)
// sub_14073ead0: loads race tint values and skin texture set from a save buffer
#include "types/BGSLoadGameBuffer.h"
#include "types/BGSTextureSet.h"
#include "types/MemoryManager.h"
#include "types/TESRace.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_14073ead0_defCol: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14073ead0_defCol {
    unsigned char _pad_0[0x30];
    unsigned int unk30;  // 30
};
static_assert(sizeof(Struct_14073ead0_defCol) == 0x34, "Struct_14073ead0_defCol layout");
}

struct BGSLoadGameBuffer;
struct IAllocatorFunctor;

extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer* self, void* dst, unsigned n, unsigned cap);  // 140637e70
extern "C" int Actor_GetSex(char* a);  // 140675bc0
extern "C" void sub_14073f430(long long a1, long long a2);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void* RTDynamicCast_a97da(void* a1, long a2, void* a3, void* a4, int a5);  // 1415a97da

extern "C" void* vtbl_1417e1408;
extern "C" void* vtbl_1417e16e8;
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420e04b8[];
extern "C" char desc_1420e0550[];
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct AllocFunctor {
    void* vptr;
    void* alloc;
    __forceinline AllocFunctor(void* a) : vptr(&vtbl_1417e16e8), alloc(a) {}
    __forceinline ~AllocFunctor() { vptr = &vtbl_1417e1408; }
};

struct TintValue {
    void* templateEntry;
    uint32_t color;
    float alpha;
    uint32_t type;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p) {
        operator_delete_sized(p, 0x18);
    }

    __forceinline TintValue() : templateEntry(nullptr), color(0xFFFFFFFFu), alpha(0.0f), type(0) {}
};

struct TintArray {
    TintValue** data;
    uint32_t cap;
    uint32_t pad0C;
    uint32_t size;
    uint32_t pad14;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p) {
        operator_delete_sized(p, 0x18);
    }

    __forceinline TintArray() {
        BSTArrayHeapAllocator_ctor((char*)this);
        BSTArrayBase_ctor((char*)this + 0x10);
    }
};

struct TintTemplateEntry {
    uint16_t index;
    uint8_t type;
    uint8_t pad03[5];
    char entryData[0x10];
    void* defaultColor;
    void** colorsData;
    uint32_t colorsCap;
    uint32_t pad2C;
    uint32_t colorsSize;
    uint32_t pad34;
    float* alphasData;
};

struct TintTemplateList {
    TintTemplateEntry** data;
    uint32_t cap;
    uint32_t pad0C;
    uint32_t size;
};

struct CharGenData {
    char pad00[0x90];
    TintTemplateList* tintData;
};

struct SelfObj {
    TintValue** data;
    uint32_t cap;
    uint32_t pad0C;
    uint32_t size;
    uint32_t pad14;
    TintArray* altTints;
    void* skinTextureSet;
    char* race1;
    char* race2;
    int32_t sex;
};

__forceinline void PushNull(TintArray* arr) {
    AllocFunctor fn(arr);
    unsigned idx = BSTArrayBase_AddUninitialized(&arr->size, (IAllocatorFunctor*)&fn, arr->cap, 8);
    arr->data[idx] = nullptr;
}

__forceinline CharGenData* GetCharGen(char* race, int32_t sex) {
    return *(CharGenData**)(race + (int64_t)sex * 8 + 0x4A8);
}

}  // namespace

extern "C" BGSTextureSet* sub_14073ead0(SelfObj* a1, BGSLoadGameBuffer* a2, TESObjectREFR* a3) {
    if (a1->size) {
        TintValue** cur = a1->data;
        TintValue** end = cur + a1->size;
        if (cur != end) {
            do {
                operator_delete_sized(*cur, 0x18);
                ++cur;
            } while (cur != end);
        }
    }
    if (a1->data) {
        BSTArrayHeapAllocator_Deallocate((void**)a1);
        a1->size = 0;
    }

    a1->sex = Actor_GetSex((char*)a3);

    uint8_t ver = a2->GetVersion();
    int formId = 0;
    if (ver >= 0x1Cu) {
        a2->ReadTag3(&formId);
        void* f0 = TESForm_GetFormByNumericID(formId);
        char* r0 = (char*)RTDynamicCast_a97da(f0, 0, desc_1420db9f8, desc_1420e0550, 0);

        formId = 0;
        a2->ReadTag3(&formId);
        void* f1 = TESForm_GetFormByNumericID(formId);
        a1->race1 = (char*)RTDynamicCast_a97da(f1, 0, desc_1420db9f8, desc_1420e0550, 0);

        formId = 0;
        a2->ReadTag3(&formId);
        TESForm* f2 = TESForm_GetFormByNumericID(formId);
        char* r2 = (char*)RTDynamicCast_a97da(f2, 0, desc_1420db9f8, desc_1420e0550, 0);
        a1->race2 = r2;

        if (!a1->race1) {
            if (r0)
                r2 = r0;
            a1->race1 = r2;
        }
    } else {
        a2->ReadTag3(&formId);
        void* f0 = TESForm_GetFormByNumericID(formId);
        a1->race2 = (char*)RTDynamicCast_a97da(f0, 0, desc_1420db9f8, desc_1420e0550, 0);

        formId = 0;
        a2->ReadTag3(&formId);
        void* f1 = TESForm_GetFormByNumericID(formId);
        RTDynamicCast_a97da(f1, 0, desc_1420db9f8, desc_1420e0550, 0);

        a1->race1 = a1->race2;
    }

    if (a2->GetVersion() >= 5u) {
        BGSLoadGameBuffer_LoadDataEndian(a2, &formId, 4u, 4u);
        a1->sex = formId;
    }

    for (uint32_t i = 0;; ++i) {
        CharGenData* cg = GetCharGen(a1->race1, a1->sex);
        if (!cg)
            break;
        TintTemplateList* tl = cg->tintData;
        if (!tl || i >= tl->size)
            break;
        PushNull((TintArray*)a1);
    }

    uint32_t count = 0;
    BGSLoadGameBuffer_LoadDataEndian(a2, &count, 4u, 4u);
    uint32_t dummyFloat = 0;
    for (uint32_t j = 0; j < count; ++j) {
        uint16_t idxKey = 0;
        BGSLoadGameBuffer_LoadDataEndian(a2, &idxKey, 2u, 2u);
        TESRace* r1 = (TESRace*)(a1->race1);
        if (!r1)
            goto skip1;
        TintTemplateEntry* entry = (TintTemplateEntry*)r1->GetTintingTemplateEntryByID(idxKey);
        if (!entry)
            goto skip1;
        CharGenData* cg = GetCharGen(a1->race1, a1->sex);
        if (!cg)
            goto skip1;
        TintTemplateList* tl = cg->tintData;
        if (!tl)
            goto skip1;
        uint32_t found = 0xFFFFFFFFu;
        uint32_t n = tl->size;
        uint32_t k = 0;
        if (!n)
            goto skip1;
        do {
            if (found != 0xFFFFFFFFu)
                break;
            found = k;
            if (tl->data[k] != entry)
                found = 0xFFFFFFFFu;
            ++k;
        } while (k < n);
        if (found != 0xFFFFFFFFu) {
            TintValue* tv = new TintValue();
            tv->templateEntry = entry->entryData;
            BGSLoadGameBuffer_LoadDataEndian(a2, &tv->color, 4u, 4u);
            BGSLoadGameBuffer_LoadDataEndian(a2, &tv->alpha, 4u, 4u);
            tv->type = entry->type;
            a1->data[found] = tv;
            continue;
        }
    skip1:
        BGSLoadGameBuffer_LoadDataEndian(a2, &formId, 4u, 4u);
        BGSLoadGameBuffer_LoadDataEndian(a2, &dummyFloat, 4u, 4u);
    }

    for (uint32_t i = 0;; ++i) {
        CharGenData* cg = GetCharGen(a1->race1, a1->sex);
        if (!cg)
            break;
        TintTemplateList* tl = cg->tintData;
        if (!tl || i >= tl->size)
            break;
        if (a1->data[i])
            continue;
        TintTemplateEntry* entry = tl->data[i];
        TintValue* tv = new TintValue();
        tv->templateEntry = entry->entryData;
        Struct_14073ead0_defCol* defCol = (Struct_14073ead0_defCol*)entry->defaultColor;
        tv->color = defCol ? defCol->unk30 : 0;
        uint32_t found = 0xFFFFFFFFu;
        uint32_t n = entry->colorsSize;
        uint32_t k = 0;
        if (n) {
            do {
                if (found != 0xFFFFFFFFu)
                    break;
                found = k;
                if (entry->colorsData[k] != entry->defaultColor)
                    found = 0xFFFFFFFFu;
                ++k;
            } while (k < n);
        }
        if (found != 0xFFFFFFFFu) {
            tv->alpha = entry->alphasData[found];
        } else {
            tv->alpha = 0.0f;
        }
        a1->data[i] = tv;
    }

    sub_14073f430((long long)a1, 0);

    BGSLoadGameBuffer_LoadDataEndian(a2, &count, 4u, 4u);
    if (count) {
        if (a1->race2) {
            a1->altTints = new TintArray();
            for (uint32_t i = 0;; ++i) {
                CharGenData* cg = GetCharGen(a1->race2, a1->sex);
                if (!cg)
                    break;
                TintTemplateList* tl = cg->tintData;
                if (!tl || i >= tl->size)
                    break;
                PushNull(a1->altTints);
            }
            for (uint32_t j = 0; j < count; ++j) {
                uint16_t idxKey = 0;
                BGSLoadGameBuffer_LoadDataEndian(a2, &idxKey, 2u, 2u);
                TESRace* r2 = (TESRace*)a1->race2;
                if (!r2)
                    goto skip2;
                TintTemplateEntry* entry = (TintTemplateEntry*)r2->GetTintingTemplateEntryByID(idxKey);
                if (!entry)
                    goto skip2;
                CharGenData* cg = GetCharGen(a1->race2, a1->sex);
                if (!cg)
                    goto skip2;
                TintTemplateList* tl = cg->tintData;
                if (!tl)
                    goto skip2;
                uint32_t found = 0xFFFFFFFFu;
                uint32_t n = tl->size;
                uint32_t k = 0;
                if (!n)
                    goto skip2;
                do {
                    if (found != 0xFFFFFFFFu)
                        break;
                    found = k;
                    if (tl->data[k] != entry)
                        found = 0xFFFFFFFFu;
                    ++k;
                } while (k < n);
                if (found != 0xFFFFFFFFu) {
                    TintValue* tv = new TintValue();
                    tv->templateEntry = entry->entryData;
                    BGSLoadGameBuffer_LoadDataEndian(a2, &tv->color, 4u, 4u);
                    BGSLoadGameBuffer_LoadDataEndian(a2, &tv->alpha, 4u, 4u);
                    a1->altTints->data[found] = tv;
                    continue;
                }
            skip2:
                BGSLoadGameBuffer_LoadDataEndian(a2, &formId, 4u, 4u);
                BGSLoadGameBuffer_LoadDataEndian(a2, &dummyFloat, 4u, 4u);
            }
            for (uint32_t i = 0;; ++i) {
                CharGenData* cg = GetCharGen(a1->race2, a1->sex);
                if (!cg)
                    break;
                TintTemplateList* tl = cg->tintData;
                if (!tl || i >= tl->size)
                    break;
                if (a1->altTints->data[i])
                    continue;
                TintTemplateEntry* entry = tl->data[i];
                TintValue* tv = new TintValue();
                tv->templateEntry = entry->entryData;
                Struct_14073ead0_defCol* defCol = (Struct_14073ead0_defCol*)entry->defaultColor;
                tv->color = defCol ? defCol->unk30 : 0;
                uint32_t found = 0xFFFFFFFFu;
                uint32_t n = entry->colorsSize;
                uint32_t k = 0;
                if (n) {
                    do {
                        if (found != 0xFFFFFFFFu)
                            break;
                        found = k;
                        if (entry->colorsData[k] != entry->defaultColor)
                            found = 0xFFFFFFFFu;
                        ++k;
                    } while (k < n);
                }
                if (found != 0xFFFFFFFFu) {
                    tv->alpha = entry->alphasData[found];
                } else {
                    tv->alpha = 0.0f;
                }
                a1->altTints->data[i] = tv;
            }
        } else {
            for (uint32_t n = 0; n < count; ++n) {
                uint16_t idxKey = 0;
                BGSLoadGameBuffer_LoadDataEndian(a2, &idxKey, 2u, 2u);
                BGSLoadGameBuffer_LoadDataEndian(a2, &formId, 4u, 4u);
                BGSLoadGameBuffer_LoadDataEndian(a2, &dummyFloat, 4u, 4u);
            }
        }
    }

    int texSetId = 0;
    a2->ReadTag3(&texSetId);
    TESForm* texForm = TESForm_GetFormByNumericID(texSetId);
    BGSTextureSet* texSet = (BGSTextureSet*)RTDynamicCast_a97da(texForm, 0, desc_1420db9f8, desc_1420e04b8, 0);  // src: GUESS (confidence: low) (read off the code: texSet -> BGSTextureSet)
    a1->skinTextureSet = texSet;
    return texSet;
}
