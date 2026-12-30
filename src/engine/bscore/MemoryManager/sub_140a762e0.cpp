// name: AddOrUpdateInstalledContent  // src: GUESS (confidence: medium) (finds the entry by file name or makes one, then sets path, ContentId, version and flags)
// Reconstruct sub_140a762e0: Register/update papyrus/UI log or mod entry in sorted array
#include "types/MemoryManager.h"
#include "types/Struct_140a762e0.h"
#include "types/TESFile.h"
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "types/TESDataHandler.h"

namespace {
// Struct_140a762e0_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140a762e0_data {
    unsigned char _pad_0[0x90];
    unsigned int fileIndex;  // 90  src: GUESS (medium)
};
}

namespace {
// Struct_140a762e0_v12: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a762e0_v12 {
    unsigned char _pad_0[0x8];
    char* name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a762e0_v12) == 0x10, "Struct_140a762e0_v12 layout");
}

namespace {
// Struct_140a762e0_v36: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a762e0_v36 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_140a762e0_v36) == 0x20, "Struct_140a762e0_v36 layout");
}

namespace {
// Struct_140a762e0_v50: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a762e0_v50 {
    unsigned char _pad_0[0x98];
    unsigned char uniqueKey[0x8];  // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a762e0_v50) == 0xA0, "Struct_140a762e0_v50 layout");
}
struct MemoryManager;

// Opaque_14058b1d0_res_f30: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14058b1d0_res_f30;

// Opaque_140a75a40_dst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a75a40_dst;

namespace {
// Struct_140a762e0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a762e0_elem {
    unsigned char _pad_0[0x98];
    void* elemKey;  // 98  src: GUESS (low)
};
static_assert(sizeof(Struct_140a762e0_elem) == 0xA0, "Struct_140a762e0_elem layout");
}

namespace {
// Struct_140a762e0_v15: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a762e0_v15 {
    unsigned char _pad_0[0x48];
    unsigned int contentNumber;  // 48  src: GUESS (low)
    unsigned char _pad_4C[0x4];
    void* elemName;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_140a762e0_v15) == 0x58, "Struct_140a762e0_v15 layout");
}

namespace {
// Struct_140a762e0_v61: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a762e0_v61 {
    void* name;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x70];
    unsigned char version[0x18];          // 78  src: GUESS (medium)
    unsigned int fileIndex;                 // 90  src: GUESS (medium)
    unsigned char _pad_94[0x15];
    bool isChecked;                         // A9  src: GUESS (low)
    bool enabled;                         // AA  src: GUESS (low)
    unsigned char _pad_AB[0x5];
};
static_assert(sizeof(Struct_140a762e0_v61) == 0xB0, "Struct_140a762e0_v61 layout");
}

namespace {

struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};

struct Rec {
    char buf[0x28];
};

struct IAllocatorFunctor {
    void* vtbl;
    void* array;
};

struct ArrayHeader {
    void** data;
    uint32_t cap;
    uint32_t pad;
    uint32_t size;
};

}  // namespace

extern "C" {

extern char DAT_141b58020[];
extern char* DAT_14219ded8;
extern char* DAT_1421a36f8;
extern MemoryManager DAT_14369a810;
extern int DAT_14369ac98;
extern void* vtbl_1417e16e8[];

void* sub_14010c5f0(void* a1, void* a2);
bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);
int FormatString_27190(void* a, const char* fmt, ...);
char* TESDataHandler_GetListFile(char* self, const char* name);
long long TESDataHandler_GetModFileSize(char* a1, const char* a2);
unsigned long long TESFile_CheckMastersPresent(char* self);
bool TESFile_GetChecked(char* a);
Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);
void* sub_140a68f30(char* a1, Rec* a2);
struct MemoryManager;
char* sub_140a75a40(void* self, const char* a2, const char* a3, Rec* a4, Rec* a5);
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);
bool BSTArrayBase_InsertUninitialized(unsigned* count, void** alloc, char* data, unsigned cap, unsigned index, int elem);
Rec* Rec_ctor_e7ac0(Rec* self, const Rec* o);
void FreeBlockAndNull_Member08(char* a);
bool IsVersionOlder(char* a, char* b);
void BSPlatform_ContentId_dtor(char* self);
bool sub_14125b020(char* a);
bool BSPlatform_ContentId_IsSet_AndRelease(int* rec);

}  // extern "C"

namespace {

struct A3Guard {
    char* p;
    ~A3Guard() {
        BSPlatform_ContentId_dtor(p);
    }
};

struct A4Guard {
    char* p;
    ~A4Guard() {
        FreeBlockAndNull_Member08(p);
    }
};

__forceinline void FreeStr(char* s) {
    if (s) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(s, false);
    }
}

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140a762e0(
    const char* lookup_name /* src: GUESS (medium) */,
    const char* category /* src: GUESS (low) */,
    Rec* ref_rec /* src: GUESS (medium) */,
    Rec* new_rec /* src: GUESS (medium) */,
    ArrayHeader* arr /* src: GUESS (medium) */,
    bool pinned /* src: GUESS (low) */,
    bool enabled /* src: GUESS (low) */) {
    A4Guard g4{(char*)new_rec};
    A3Guard g3{(char*)ref_rec};

    unsigned int sorted_idx = 0;  // src: GUESS (low)
    BSStr str1;
    str1.data = nullptr;
    *(uint32_t*)&str1.len = 0;
    BSString_Set_0d710(&str1, lookup_name, 0);

    char* name_lc = str1.data;  // src: GUESS (medium)
    if (name_lc) {
        _strlwr_s(name_lc, (size_t)str1.len + 1);
    }

    Rec tmp72;
    Rec tmp70;
    Rec tmp74;

    Rec* refCopy = BSPlatform_ContentId_ContentId_Copy(&tmp72, ref_rec);
    bool is_valid = BSPlatform_ContentId_IsSet_AndRelease((int*)refCopy);
    const char* fallback = str_Empty_19;  // src: GUESS (low)

    if (is_valid) {
        Rec* idCopy = BSPlatform_ContentId_ContentId_Copy(&tmp72, ref_rec);
        unsigned int index = 0;
        if (arr->size > 0) {
            while (true) {
                Struct_140a762e0_v15* element = (Struct_140a762e0_v15*)arr->data[index];
                const char* elemName = (const char*)element->elemName;
                if (!elemName) elemName = fallback;
                const char* refName = ((Struct_140a762e0_v12*)idCopy)->name;
                const char* refNameText = refName ? refName : fallback;

                bool str_eq;
                if (elemName) {
                    str_eq = (_stricmp(refNameText, elemName) == 0);
                } else {
                    str_eq = (refName == nullptr);
                }

                if (str_eq && *(uint32_t*)idCopy == element->contentNumber) {
                    Struct_140a762e0_v61* existing = (Struct_140a762e0_v61*)arr->data[index];
                    BSPlatform_ContentId_dtor((char*)idCopy);
                    if (existing) {
                        Rec* refPairCopy = BSPlatform_ContentId_ContentId_Copy(&tmp70, ref_rec);
                        bool v25 = sub_14125b020((char*)refPairCopy);
                        BSPlatform_ContentId_dtor((char*)refPairCopy);
                        if (v25) {
                            const char* lowerName = name_lc ? name_lc : fallback;
                            const char* v27_raw = (const char*)existing->name;
                            const char* storedName = v27_raw ? v27_raw : fallback;
                            bool namesEqual = lowerName ? (_stricmp(storedName, lowerName) == 0) : (v27_raw == nullptr);
                            if (namesEqual) {
                                if (IsVersionOlder((char*)&existing->version, (char*)new_rec)) {
                                    sub_14010c5f0(&existing->version, new_rec);
                                }
                                FreeStr(name_lc);
                                return;
                            }
                        } else {
                            if (IsVersionOlder((char*)&existing->version, (char*)new_rec)) {
                                sub_14010c5f0(&existing->version, new_rec);
                                const char* name = name_lc ? name_lc : fallback;
                                TESFile* listFile = (TESFile*)TESDataHandler_GetListFile(g_pTESDataHandler, name);
                                if (listFile) {
                                    existing->isChecked = TESFile_GetChecked((char*)listFile);
                                    bool found = false;
                                    char** node = (char**)&((TESDataHandler*)g_pTESDataHandler)->files.item;
                                    while (node) {
                                        if (*node == (char*)listFile) {
                                            found = true;
                                        } else {
                                            ++sorted_idx;
                                        }
                                        node = (char**)node[1];
                                        if (found) break;
                                    }
                                    existing->fileIndex = sorted_idx;
                                    existing->enabled = enabled;
                                    existing->isChecked = (uint8_t)enabled ^ 1;
                                }
                            }
                            FreeStr(name_lc);
                            return;
                        }
                    }
                    goto label_16;
                }

                if (++index >= arr->size) {
                    break;
                }
            }
        }
        BSPlatform_ContentId_dtor((char*)idCopy);
    }

label_16:
    const char* normalizedName = name_lc ? name_lc : fallback;
    TESFile* entry = (TESFile*)TESDataHandler_GetListFile(g_pTESDataHandler, normalizedName);  // src: GUESS (low)
    unsigned int fileIndex = 0;
    if (entry && (uint8_t)TESFile_CheckMastersPresent((char*)entry)) {
        bool found = false;
        char** node = (char**)&((TESDataHandler*)g_pTESDataHandler)->files.item;
        while (node) {
            if (*node == (char*)entry) {
                found = true;
            } else {
                ++fileIndex;
            }
            node = (char**)node[1];
            if (found) break;
        }
    }

    BSStr str2;
    str2.data = nullptr;
    *(uint32_t*)&str2.len = 0;

    Rec* newCopy = Rec_ctor_e7ac0(&tmp70, new_rec);
    Rec* refIdCopy = BSPlatform_ContentId_ContentId_Copy(&tmp72, ref_rec);

    const char* lowerText = name_lc ? name_lc : fallback;
    const char* v39_raw = ((Struct_140a762e0_v12*)newCopy)->name;
    const char* newText = v39_raw ? v39_raw : fallback;
    uint32_t v35_id = *(uint32_t*)newCopy;
    const char* refSecondary = ((Struct_140a762e0_v36*)refIdCopy)->unk18;
    const char* refSecondaryText = refSecondary ? refSecondary : fallback;

    FormatString_27190(&str2, "%s|%s|%d|%s|%d", lowerText, refSecondaryText, v35_id, newText, fileIndex);
    BSPlatform_ContentId_dtor((char*)refIdCopy);
    FreeBlockAndNull_Member08((char*)newCopy);

    const char* formatted = str2.data ? str2.data : fallback;
    unsigned int scanIndex = 0;
    if (arr->size > 0) {
        while (true) {
            Struct_140a762e0_elem* elem = (Struct_140a762e0_elem*)arr->data[scanIndex];
            const char* elemKey = (const char*)elem->elemKey;
            const char* elemKeyText = elemKey ? elemKey : fallback;
            bool match;
            if (formatted) {
                match = (_stricmp(elemKeyText, formatted) == 0);
            } else {
                match = (elemKey == nullptr);
            }
            if (match) {
                if (arr->data[scanIndex] != nullptr) {
                    goto label_106;
                }
                break;
            }
            if (++scanIndex >= arr->size) {
                break;
            }
        }
    }

    {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        Opaque_140a75a40_dst* v46 = (Opaque_140a75a40_dst*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB0, 0, false);
        Struct_140a762e0* record = nullptr;
        if (v46) {
            Rec* newIdCopy = Rec_ctor_e7ac0(&tmp72, new_rec);
            Rec* refStored = BSPlatform_ContentId_ContentId_Copy(&tmp74, ref_rec);
            const char* entryName = name_lc ? name_lc : fallback;
            record = (Struct_140a762e0*)sub_140a75a40(v46, entryName, category, refStored, newIdCopy);
        }

        record->unkAC = pinned;
        if (entry) {
            if ((uint8_t)TESFile_CheckMastersPresent((char*)entry)) {
                record->isEnabled = TESFile_GetChecked((char*)entry);
                record->unkAA = 0;
            } else {
                *(uint16_t*)&record->isEnabled = 0x100;
            }
        } else {
            record->isEnabled = 1;
        }

        Rec* refLookup = BSPlatform_ContentId_ContentId_Copy(&tmp70, ref_rec);
        Opaque_14058b1d0_res_f30* resource = (Opaque_14058b1d0_res_f30*)sub_140a68f30(g_Main_Init_ptr, refLookup);
        record->unk70 = resource;
        if (!resource) {
            const char* modName = name_lc ? name_lc : fallback;
            *(long long*)&record->unk70 = TESDataHandler_GetModFileSize(g_pTESDataHandler, modName);
        }

        record->unk90 = fileIndex;
        const char* str2_c = str2.data ? str2.data : fallback;
        BSString_Set_0d710((BSStr*)((Struct_140a762e0_v50*)record)->uniqueKey, str2_c, 0);

        unsigned int arraySize = arr->size;
        if (arraySize) {
            while (((Struct_140a762e0_data*)arr->data[sorted_idx])->fileIndex <= fileIndex) {
                if (++sorted_idx >= arraySize) {
                    goto label_103;
                }
            }
            IAllocatorFunctor func;
            func.vtbl = vtbl_1417e16e8;
            func.array = arr;
            if (BSTArrayBase_InsertUninitialized(&arr->size, (void**)&func, (char*)arr->data, arr->cap, sorted_idx, 8)) {
                arr->data[sorted_idx] = record;
            }
        }
    label_103:
        if (arraySize == arr->size) {
            IAllocatorFunctor func;
            func.vtbl = vtbl_1417e16e8;
            func.array = arr;
            unsigned int insertIndex = BSTArrayBase_AddUninitialized(&arr->size, &func, arr->cap, 8);
            if (insertIndex != 0xFFFFFFFFU) {
                arr->data[insertIndex] = record;
            }
        }
    }

label_106:
    FreeStr(str2.data);
    FreeStr(name_lc);
}
