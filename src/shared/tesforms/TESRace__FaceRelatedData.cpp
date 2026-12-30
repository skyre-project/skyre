// TESRace__FaceRelatedData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESRace__FaceRelatedData.h
#include "types/TESRace__FaceRelatedData.h"
#include <stdint.h>
#include <stddef.h>
#include "types/TESRace.h"
#include "types/TESFile.h"
#include "types/TESForm.h"

namespace {
// Struct_1403ea280_prevIdx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403ea280_prevIdx {
    unsigned char _pad_0[0x6C];
    int type;  // 6C  src: GUESS (low) (field of BGSHeadPart)
};
}

namespace {
// Struct_1403ea280_idx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403ea280_idx {
    unsigned char _pad_0[0x6C];
    int type;  // 6C  src: GUESS (low) (field of BGSHeadPart)
};
}
struct TESTexture;
extern "C" void* TESTexture_dtor_f2a20(TESTexture* self);  // 1401f2a20
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
// 1415a743c
namespace {

typedef void (*FnPtr)(void*);
typedef void (*DelFn)(void*, size_t);

struct ArrayAlloc {
    void* data;
    uint64_t cap;
    __forceinline ~ArrayAlloc() {
        BSTArrayHeapAllocator_dtor(this);
    }
};

struct ArraySize {
    uint32_t size;
    uint32_t pad;
    __forceinline ~ArraySize() {
        BSTArrayBase_dtor_e0ca0(this);
    }
};

struct BSTArray {
    ArrayAlloc alloc;
    ArraySize sz;

    __forceinline void Clear() {
        if (alloc.data) {
            BSTArrayHeapAllocator_Deallocate(&alloc.data);
            sz.size = 0;
        }
    }

    __forceinline ~BSTArray() {
        Clear();
    }

    static void operator delete(void* p, size_t n) noexcept {
        operator_delete_sized(p, n);
    }
};

struct Sub08 {
    void* p[3];
    __forceinline ~Sub08() {
        TESTexture_dtor_f2a20((TESTexture*)p);
    }
};

struct Elem {
    uint64_t unk00;
    Sub08 sub08;
    BSTArray arr20;
    BSTArray arr38;
    BSTArray arr50;

    __forceinline ~Elem() {}

    static void operator delete(void* p, size_t n) noexcept {
        operator_delete_sized(p, n);
    }
};

struct Owner {
    char pad00[0x90];
    BSTArray* arr90;
    BSTArray* arr98;
    uint64_t unkA0;
    BSTArray* arrA8;
    BSTArray* arrB0;
    uint64_t unkB8;
    BSTArray* arrC0;
};

}
namespace {
}
namespace {
// Struct_1403e9a90_curPart: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e9a90_curPart {
    unsigned char _pad_0[0x6C];
    unsigned int type;  // 6C  src: GUESS (low) (field of BGSHeadPart)
};
static_assert(sizeof(Struct_1403e9a90_curPart) == 0x70, "Struct_1403e9a90_curPart layout");
}
namespace {
// Struct_1403e9a90_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e9a90_p {
    unsigned char _pad_0[0x68];
    signed char flags;  // 68  src: GUESS (low)
    unsigned char _pad_69[0x7];
};
static_assert(sizeof(Struct_1403e9a90_p) == 0x70, "Struct_1403e9a90_p layout");
}
extern "C" void TESActorBaseData_SetFlagBit(char* self, unsigned int flagMask, char setValue, char p4);  // 1401dd2c0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, long long ctx);  // 1401e6d00
extern "C" bool BGSHeadPart_GetMustHeadPartBeUnique(unsigned int type);  // 140390a50
extern "C" unsigned int sub_1403bf490(char* a);
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void* RTDynamicCast_a97da(void* ptr, long vfDelta, void* srcType, void* dstType, int isReference);  // 1415a97da
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420df758[];
extern "C" char desc_1420e04b8[];
extern "C" char desc_1420e6a98[];
extern "C" char desc_1420e9480[];
namespace {

struct Array {
    char* data;
    void* unk08;
    unsigned int size;
    unsigned int cap;
};

struct TintAsset {
    char pad00[0x18];
    void* defaultColor;
    Array colors;
    Array alphas;
    Array indices;
};

// Removes entry idx from an array of elements, shifting the tail down.
__forceinline void RemoveAt(Array* arr, unsigned int idx, unsigned int nextIdx, int elemSize) {
    unsigned int count = arr->size;
    char* base = arr->data;
    if (count == 1) {
        if (base) {
            arr->size = 0;
        }
    } else {
        BSTArrayBase_MoveItems(&arr->size, base, idx, nextIdx, count - idx - 1, elemSize);
        --arr->size;
    }
}

// Resolves a form ID from the source file into a live form of the given type.
__forceinline TESForm* ResolveForm(unsigned int* idSlot, char* form, void* dstType) {
    TESFile* loader = TESForm_GetFile((TESForm*)form, -1);  // src: GUESS (medium) (file the ID is read from)
    TESForm_AddCompileIndex(idSlot, (long long)loader);
    TESForm* raw = TESForm_GetFormByNumericID(*idSlot);  // src: GUESS (medium) (form looked up by resolved ID)
    return (TESForm*)RTDynamicCast_a97da(raw, 0, desc_1420db9f8, dstType, 0);
}

}
// Opaque_1403ea280_base: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403ea280_base;
namespace {
// Struct_1403ea280_curElem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403ea280_curElem {
    unsigned char _pad_0[0x6C];
    int type;  // 6C  src: GUESS (low) (field of BGSHeadPart)
};
static_assert(sizeof(Struct_1403ea280_curElem) == 0x70, "Struct_1403ea280_curElem layout");
}
namespace {
// Struct_1403ea280_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403ea280_elem {
    unsigned char _pad_0[0x68];
    unsigned char flags;  // 68  src: GUESS (low)
    unsigned char _pad_69[0x7];
};
static_assert(sizeof(Struct_1403ea280_elem) == 0x70, "Struct_1403ea280_elem layout");
}
namespace {
}
// 140ce0980
namespace {
struct PtrArray {
    char** data;
    uint64_t unk08;
    uint32_t size;
};
}

// sub_1403e97e0  name: TESRace::FaceRelatedData::~FaceRelatedData  // src: FO4_PDB (??1FaceRelatedData@TESRace@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 14.2, gap 5.4)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403e97e0: frees the element structs and five BSTArray members at +0x90, +0x98, +0xA8, +0xB0, +0xC0
void TESRace__FaceRelatedData::Destruct_1403e97e0() {
    SKD_FN(1403e97e0);
    Owner* self = (Owner*)this;
    BSTArray* chunkArr = self->arr90;
    if (chunkArr) {
        uint32_t count = chunkArr->sz.size;
        if (count) {
            Elem** it = (Elem**)chunkArr->alloc.data;
            Elem** end = it + count;
            for (; it != end; ++it) {
                delete *it;
            }
        }
        chunkArr->Clear();
        delete self->arr90;
    }
    delete self->arr98;
    delete self->arrA8;
    delete self->arrB0;
    delete self->arrC0;
}

// sub_1403e9a90  name: TESRace::FaceRelatedData::InitItem  // src: FO4_PDB (?InitItem@FaceRelatedData@TESRace@@QEAAXPEAVTESForm@@W4SEX@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403e9a90: resolves TESRace facegen form IDs (head parts, hair color, texture sets, tint layers, morphs) and counts preset bits
void TESRace__FaceRelatedData::InitItem(TESRace* form, int isFemale) {
    SKD_FN(1403e9a90);
    TESRace__FaceRelatedData* self = this;
    // Head parts: resolve each ID, drop failures, and reject duplicate or gender-excluded parts.
    Array* headParts = (Array*)self->headParts;
    unsigned int formId = 0;

    if (headParts && headParts->size > 0) {
        unsigned int i = 0;
        unsigned int nextIdx = 1;
        do {
            bool ok = true;
            size_t offset = (size_t)i * 8;
            void** slot = (void**)(headParts->data + offset);
            formId = *(unsigned int*)slot;
            if (formId && form) {
                TESForm* part = ResolveForm(&formId, (char*)form, desc_1420e9480);  // src: GUESS (medium) (resolved head part)
                *slot = part;
                ok = (part != nullptr);
            }
            Array* curArr = (Array*)self->headParts;
            if (!ok) {
                RemoveAt(curArr, i, nextIdx, 8);
                --i;
                --nextIdx;
            } else {
                Struct_1403e9a90_curPart* curPart = (Struct_1403e9a90_curPart*)*(char**)(curArr->data + offset);
                bool uniqueType = true;
                if (BGSHeadPart_GetMustHeadPartBeUnique(curPart->type)) {
                    unsigned int j = 0;
                    while (j < i) {
                        Array* a = (Array*)self->headParts;
                        Struct_1403e9a90_curPart* otherPart = (Struct_1403e9a90_curPart*)((char**)a->data)[(size_t)j];
                        Struct_1403e9a90_curPart* thisPart = (Struct_1403e9a90_curPart*)*(char**)(a->data + offset);
                        bool diff = false;
                        if (otherPart->type != thisPart->type) {
                            diff = uniqueType;
                        }
                        ++j;
                        uniqueType = diff;
                        if (!diff) {
                            break;
                        }
                    }
                }
                bool valid = false;
                Array* femaleFlag = (Array*)self->headParts;
                if (uniqueType) {
                    Struct_1403e9a90_p* p = (Struct_1403e9a90_p*)*(char**)(femaleFlag->data + offset);
                    valid = (p != nullptr);
                    if (p) {
                        int flags = p->flags;
                        if (((unsigned char)(flags >> 3) & 1) != 0) {
                            valid = false;
                        } else {
                            unsigned char genderBit = isFemale ? (unsigned char)(flags >> 1) : (unsigned char)(flags >> 2);
                            if ((~genderBit & 1) == 0) {
                                valid = false;
                            }
                        }
                    }
                }
                if (!valid) {
                    RemoveAt(femaleFlag, i, nextIdx, 8);
                    --i;
                    --nextIdx;
                }
            }
            headParts = (Array*)self->headParts;
            ++i;
            ++nextIdx;
        } while (i < headParts->size);
    }

    // Single-reference slots at +0xB8 and +0xA0.
    formId = self->defaultHairColor;
    if (formId && form) {
        *(void**)&self->defaultHairColor = ResolveForm(&formId, (char*)form, desc_1420e6a98);
    }

    formId = self->defaultFaceTextureSet;
    if (formId && form) {
        *(void**)&self->defaultFaceTextureSet = ResolveForm(&formId, (char*)form, desc_1420e04b8);
    }

    // Texture sets: resolve each entry and drop unresolved ones.
    Array* texSets = (Array*)self->faceDetailsTextureSets;
    if (texSets && (int)texSets->size > 0) {
        for (int i = 0; i < (int)texSets->size; ++i) {
            unsigned int localId = 0;
            void** slot = &((void**)texSets->data)[(size_t)(unsigned int)i];
            localId = *(unsigned int*)slot;
            if (localId && form) {
                TESForm* resolved = ResolveForm(&localId, (char*)form, desc_1420e04b8);  // src: GUESS (medium) (resolved texture set)
                *slot = resolved;
                if (!resolved) {
                    RemoveAt((Array*)self->faceDetailsTextureSets, i, i + 1, 8);
                    --i;
                }
            }
            texSets = (Array*)self->faceDetailsTextureSets;
        }
    }

    // Tint layers: resolve the default color and each color entry, keeping the parallel arrays in sync.
    Array* tintAssets = (Array*)self->tintingTemplate;
    if (tintAssets && tintAssets->size > 0) {
        unsigned int outerIdx = 0;
        do {
            TintAsset* asset = ((TintAsset**)tintAssets->data)[(size_t)outerIdx];
            unsigned int defColorId = *(unsigned int*)&asset->defaultColor;
            defColorId = *(unsigned int*)&asset->defaultColor;
            if (defColorId && form) {
                asset->defaultColor = ResolveForm(&defColorId, (char*)form, desc_1420e6a98);
            }
            if ((int)asset->colors.size > 0) {
                int j = 0;
                int nextJ = 1;
                do {
                    void** slot = &((void**)asset->colors.data)[(size_t)(unsigned int)j];
                    unsigned int colId = *(unsigned int*)slot;
                    colId = *(unsigned int*)slot;
                    if (colId && form) {
                        TESForm* col = ResolveForm(&colId, (char*)form, desc_1420e6a98);  // src: GUESS (medium) (resolved tint color)
                        *slot = col;
                        if (!col) {
                            RemoveAt(&asset->colors, j, nextJ, 8);
                            RemoveAt(&asset->alphas, j, nextJ, 4);
                            if (j < (int)asset->indices.size) {
                                RemoveAt(&asset->indices, j, nextJ, 2);
                            }
                            --j;
                            --nextJ;
                        }
                    }
                    ++j;
                    ++nextJ;
                } while (j < (int)asset->colors.size);
            }
            tintAssets = (Array*)self->tintingTemplate;
            ++outerIdx;
        } while (outerIdx < tintAssets->size);
    }

    // Preset NPCs: resolve each and drop failures; the rest get their +0x30 sub-block initialised.
    Array* presetNPCs = (Array*)self->presetNPCs;
    if (presetNPCs && presetNPCs->size > 0) {
        unsigned int i = 0;
        do {
            unsigned int npcId = 0;
            bool ok = true;
            char* base = presetNPCs->data;
            size_t offset = (size_t)i * 8;
            npcId = *(unsigned int*)(base + offset);
            if (npcId && form) {
                TESForm* npc = ResolveForm(&npcId, (char*)form, desc_1420df758);  // src: GUESS (medium) (resolved preset NPC)
                *(void**)(base + offset) = npc;
                ok = (npc != nullptr);
            }
            Array* curArr = (Array*)self->presetNPCs;
            if (!ok) {
                RemoveAt(curArr, i, i + 1, 8);
                --i;
            } else {
                TESActorBaseData_SetFlagBit(*(char**)(curArr->data + offset) + 0x30, 4, 1, 1);
            }
            presetNPCs = (Array*)self->presetNPCs;
            ++i;
        } while (i < presetNPCs->size);
    }

    // Hair colors: resolve each entry and drop unresolved ones.
    Array* hairColors = (Array*)self->availableHairColors;
    if (hairColors && hairColors->size > 0) {
        for (unsigned int i = 0; i < hairColors->size; ++i) {
            unsigned int colId = 0;
            void** slot = &((void**)hairColors->data)[(size_t)i];
            colId = *(unsigned int*)slot;
            if (colId && form) {
                TESForm* col = ResolveForm(&colId, (char*)form, desc_1420e6a98);  // src: GUESS (medium) (resolved hair color)
                *slot = col;
                if (!col) {
                    RemoveAt((Array*)self->availableHairColors, i, i + 1, 8);
                    --i;
                }
            }
            hairColors = (Array*)self->availableHairColors;
        }
    }

    // Count set preset bits for each of the four groups, writing one count per group to +0x80.
    unsigned int* outCounts = (unsigned int*)&self->presetBitCounts;
    size_t wordBase = 0;
    for (unsigned int group = 0; group < 4; ++group) {
        unsigned int count = 0;
        unsigned int maxBits = sub_1403bf490((char*)(uintptr_t)group);
        for (unsigned int bit = 0; bit < maxBits; ++bit) {
            unsigned int wordIdx = bit >> 5;
            unsigned int shift = bit - (wordIdx << 5);
            if ((((unsigned int*)self)[wordBase + wordIdx] & (1u << shift)) != 0) {
                ++count;
            }
        }
        *outCounts = count;
        ++outCounts;
        wordBase += 8;
    }
}

// sub_1403ea280  name: TESRace::FaceRelatedData::ValidateData  // src: LE_MAP (?ValidateData@FaceRelatedData@TESRace@@QAEXPAVTESForm@@W4SEX@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403ea280: filter array at +0xC0 in-place by key uniqueness and flags at +0x68
void TESRace__FaceRelatedData::ValidateData(void* /*unused*/, int mode /* src: GUESS (low) */) {
    SKD_FN(1403ea280);
    TESRace__FaceRelatedData* self = this;
    PtrArray* entries = (PtrArray*)self->headParts;  // src: GUESS (medium)
    bool keepElem = true;  // src: GUESS (medium)
    if (!entries)
        return;

    uint32_t idx = 0;  // src: GUESS (medium)
    if (!entries->size)
        return;

    while (true) {
        Struct_1403ea280_curElem* curElem = (Struct_1403ea280_curElem*)entries->data[idx];  // src: GUESS (medium)
        if (((bool (*)(int a1))BGSHeadPart_GetMustHeadPartBeUnique)(curElem->type)) {
            uint32_t prevIdx = 0;  // src: GUESS (medium)
            if (!keepElem)
                goto remove_elem;
            // Compare the key at +0x6C against all earlier entries; any duplicate clears keep.
            while (prevIdx < idx) {
                PtrArray* list = (PtrArray*)self->headParts;  // src: GUESS (medium)
                char** listData = list->data;  // src: GUESS (medium)
                bool diff = false;  // src: GUESS (medium)
                if (((Struct_1403ea280_prevIdx*)listData[prevIdx])->type != ((Struct_1403ea280_idx*)listData[idx])->type)
                    diff = keepElem;
                ++prevIdx;
                keepElem = diff;
                if (!diff)
                    break;
            }
        }
        if (!keepElem)
            goto remove_elem;

        {
            PtrArray* list = (PtrArray*)self->headParts;  // src: GUESS (medium)
            Struct_1403ea280_elem* elem = (Struct_1403ea280_elem*)list->data[idx];  // src: GUESS (medium)
            bool ok = (elem != nullptr);  // src: GUESS (medium)
            if (elem) {
                // Flag bit 3 always removes; bit 2 (or bit 1 when mode is set) must be set to keep.
                int flags = (int8_t)elem->flags;  // src: GUESS (medium)
                if (((uint8_t)(flags >> 3) & 1) != 0)
                    goto remove_elem;
                uint8_t bit = flags >> 2;  // src: GUESS (medium)
                if (mode)
                    bit = flags >> 1;
                if (((~bit) & 1) == 0)
                    ok = false;
            }
            if (!ok)
                goto remove_elem;
            keepElem = true;
            goto next_elem;
        }

    remove_elem: {
        // Remove entry idx by shifting the tail down; a size-1 array is just cleared.
        PtrArray* list = (PtrArray*)self->headParts;  // src: GUESS (medium)
        uint32_t count = list->size;  // src: GUESS (medium)
        uint32_t* sizePtr = &list->size;  // src: GUESS (medium)
        Opaque_1403ea280_base* base = (Opaque_1403ea280_base*)list->data;  // src: GUESS (medium)
        keepElem = false;
        if (count == 1) {
            if (base)
                *sizePtr = 0;
        } else {
            ((void (*)(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(sizePtr, base, idx, idx + 1, count - idx - 1, 8);
            --(*sizePtr);
        }
        --idx;
    }

    next_elem:
        entries = (PtrArray*)self->headParts;
        if (++idx >= entries->size)
            break;
    }
}
