// name: RegisterOrUpdateNamedEntry  // src: GUESS (confidence: low) (lowercases lookup name, scans sorted array by name, updates match or allocates 0xB0 entry)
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
    unsigned int unk90;  // 90
};
}

namespace {
// Struct_140a762e0_v12: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a762e0_v12 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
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
    unsigned char unk98[0x8];  // 98  src: SHAPE (embedded object: address only)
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
    void* unk98;  // 98
};
static_assert(sizeof(Struct_140a762e0_elem) == 0xA0, "Struct_140a762e0_elem layout");
}

namespace {
// Struct_140a762e0_v15: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a762e0_v15 {
    unsigned char _pad_0[0x48];
    unsigned int unk48;  // 48
    unsigned char _pad_4C[0x4];
    void* unk50;  // 50
};
static_assert(sizeof(Struct_140a762e0_v15) == 0x58, "Struct_140a762e0_v15 layout");
}

namespace {
// Struct_140a762e0_v61: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a762e0_v61 {
    void* unk00;  // 00
    unsigned char _pad_8[0x70];
    unsigned char unk78[0x18];          // 78
    unsigned int unk90;                 // 90
    unsigned char _pad_94[0x15];
    bool unkA9;                         // A9
    bool unkAA;                         // AA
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
extern volatile int DAT_14369ac98;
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
bool sub_140ce8230(char* a, char* b);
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

    Rec* v10 = BSPlatform_ContentId_ContentId_Copy(&tmp72, ref_rec);
    bool is_valid = BSPlatform_ContentId_IsSet_AndRelease((int*)v10);
    const char* fallback = str_Empty_19;  // src: GUESS (low)

    if (is_valid) {
        Rec* v12 = BSPlatform_ContentId_ContentId_Copy(&tmp72, ref_rec);
        unsigned int v13 = 0;
        if (arr->size > 0) {
            while (true) {
                Struct_140a762e0_v15* v15 = (Struct_140a762e0_v15*)arr->data[v13];
                const char* v16 = (const char*)v15->unk50;
                if (!v16) v16 = fallback;
                const char* v17 = ((Struct_140a762e0_v12*)v12)->unk08;
                const char* v18 = v17 ? v17 : fallback;

                bool str_eq;
                if (v16) {
                    str_eq = (_stricmp(v18, v16) == 0);
                } else {
                    str_eq = (v17 == nullptr);
                }

                if (str_eq && *(uint32_t*)v12 == v15->unk48) {
                    Struct_140a762e0_v61* v61 = (Struct_140a762e0_v61*)arr->data[v13];
                    BSPlatform_ContentId_dtor((char*)v12);
                    if (v61) {
                        Rec* v64 = BSPlatform_ContentId_ContentId_Copy(&tmp70, ref_rec);
                        bool v25 = sub_14125b020((char*)v64);
                        BSPlatform_ContentId_dtor((char*)v64);
                        if (v25) {
                            const char* v26 = name_lc ? name_lc : fallback;
                            const char* v27_raw = (const char*)v61->unk00;
                            const char* v27 = v27_raw ? v27_raw : fallback;
                            bool v28 = v26 ? (_stricmp(v27, v26) == 0) : (v27_raw == nullptr);
                            if (v28) {
                                if (sub_140ce8230((char*)&v61->unk78, (char*)new_rec)) {
                                    sub_14010c5f0(&v61->unk78, new_rec);
                                }
                                FreeStr(name_lc);
                                return;
                            }
                        } else {
                            if (sub_140ce8230((char*)&v61->unk78, (char*)new_rec)) {
                                sub_14010c5f0(&v61->unk78, new_rec);
                                const char* name = name_lc ? name_lc : fallback;
                                TESFile* v31 = (TESFile*)TESDataHandler_GetListFile(g_pTESDataHandler, name);
                                if (v31) {
                                    v61->unkA9 = TESFile_GetChecked((char*)v31);
                                    bool found = false;
                                    char** node = (char**)&((TESDataHandler*)g_pTESDataHandler)->files.item;
                                    while (node) {
                                        if (*node == (char*)v31) {
                                            found = true;
                                        } else {
                                            ++sorted_idx;
                                        }
                                        node = (char**)node[1];
                                        if (found) break;
                                    }
                                    v61->unk90 = sorted_idx;
                                    v61->unkAA = enabled;
                                    v61->unkA9 = (uint8_t)enabled ^ 1;
                                }
                            }
                            FreeStr(name_lc);
                            return;
                        }
                    }
                    goto label_16;
                }

                if (++v13 >= arr->size) {
                    break;
                }
            }
        }
        BSPlatform_ContentId_dtor((char*)v12);
    }

label_16:
    const char* v19 = name_lc ? name_lc : fallback;
    TESFile* entry = (TESFile*)TESDataHandler_GetListFile(g_pTESDataHandler, v19);  // src: GUESS (low)
    unsigned int v22 = 0;
    if (entry && (uint8_t)TESFile_CheckMastersPresent((char*)entry)) {
        bool found = false;
        char** node = (char**)&((TESDataHandler*)g_pTESDataHandler)->files.item;
        while (node) {
            if (*node == (char*)entry) {
                found = true;
            } else {
                ++v22;
            }
            node = (char**)node[1];
            if (found) break;
        }
    }

    BSStr str2;
    str2.data = nullptr;
    *(uint32_t*)&str2.len = 0;

    Rec* v35 = Rec_ctor_e7ac0(&tmp70, new_rec);
    Rec* v36 = BSPlatform_ContentId_ContentId_Copy(&tmp72, ref_rec);

    const char* v38 = name_lc ? name_lc : fallback;
    const char* v39_raw = ((Struct_140a762e0_v12*)v35)->unk08;
    const char* v39 = v39_raw ? v39_raw : fallback;
    uint32_t v35_id = *(uint32_t*)v35;
    const char* v40 = ((Struct_140a762e0_v36*)v36)->unk18;
    const char* v41 = v40 ? v40 : fallback;

    FormatString_27190(&str2, "%s|%s|%d|%s|%d", v38, v41, v35_id, v39, v22);
    BSPlatform_ContentId_dtor((char*)v36);
    FreeBlockAndNull_Member08((char*)v35);

    const char* v42 = str2.data ? str2.data : fallback;
    unsigned int v43 = 0;
    if (arr->size > 0) {
        while (true) {
            Struct_140a762e0_elem* elem = (Struct_140a762e0_elem*)arr->data[v43];
            const char* v44 = (const char*)elem->unk98;
            const char* v45 = v44 ? v44 : fallback;
            bool match;
            if (v42) {
                match = (_stricmp(v45, v42) == 0);
            } else {
                match = (v44 == nullptr);
            }
            if (match) {
                if (arr->data[v43] != nullptr) {
                    goto label_106;
                }
                break;
            }
            if (++v43 >= arr->size) {
                break;
            }
        }
    }

    {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        Opaque_140a75a40_dst* v46 = (Opaque_140a75a40_dst*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB0, 0, false);
        Struct_140a762e0* v50 = nullptr;
        if (v46) {
            Rec* v47 = Rec_ctor_e7ac0(&tmp72, new_rec);
            Rec* v48 = BSPlatform_ContentId_ContentId_Copy(&tmp74, ref_rec);
            const char* v49 = name_lc ? name_lc : fallback;
            v50 = (Struct_140a762e0*)sub_140a75a40(v46, v49, category, v48, v47);
        }

        v50->unkAC = pinned;
        if (entry) {
            if ((uint8_t)TESFile_CheckMastersPresent((char*)entry)) {
                v50->unkA9 = TESFile_GetChecked((char*)entry);
                v50->unkAA = 0;
            } else {
                *(uint16_t*)&v50->unkA9 = 0x100;
            }
        } else {
            v50->unkA9 = 1;
        }

        Rec* v51 = BSPlatform_ContentId_ContentId_Copy(&tmp70, ref_rec);
        Opaque_14058b1d0_res_f30* v52 = (Opaque_14058b1d0_res_f30*)sub_140a68f30(g_Main_Init_ptr, v51);
        v50->unk70 = v52;
        if (!v52) {
            const char* v53 = name_lc ? name_lc : fallback;
            *(long long*)&v50->unk70 = TESDataHandler_GetModFileSize(g_pTESDataHandler, v53);
        }

        v50->unk90 = v22;
        const char* str2_c = str2.data ? str2.data : fallback;
        BSString_Set_0d710((BSStr*)((Struct_140a762e0_v50*)v50)->unk98, str2_c, 0);

        unsigned int v55 = arr->size;
        if (v55) {
            while (((Struct_140a762e0_data*)arr->data[sorted_idx])->unk90 <= v22) {
                if (++sorted_idx >= v55) {
                    goto label_103;
                }
            }
            IAllocatorFunctor func;
            func.vtbl = vtbl_1417e16e8;
            func.array = arr;
            if (BSTArrayBase_InsertUninitialized(&arr->size, (void**)&func, (char*)arr->data, arr->cap, sorted_idx, 8)) {
                arr->data[sorted_idx] = v50;
            }
        }
    label_103:
        if (v55 == arr->size) {
            IAllocatorFunctor func;
            func.vtbl = vtbl_1417e16e8;
            func.array = arr;
            unsigned int v58 = BSTArrayBase_AddUninitialized(&arr->size, &func, arr->cap, 8);
            if (v58 != 0xFFFFFFFFU) {
                arr->data[v58] = v50;
            }
        }
    }

label_106:
    FreeStr(str2.data);
    FreeStr(name_lc);
}
