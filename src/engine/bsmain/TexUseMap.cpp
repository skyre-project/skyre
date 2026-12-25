// TexUseMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TexUseMap.h
#include "types/TexUseMap.h"
#include "types/TESForm.h"
#include "types/MemoryManager.h"
#include "types/NiFile.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct NiFile;
namespace {
// Struct_1402170e0_map: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402170e0_map {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1402170e0_map) == 0x18, "Struct_1402170e0_map layout");
}
namespace {
// Struct_1402170e0_tex: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402170e0_tex {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_1402170e0_tex) == 0x28, "Struct_1402170e0_tex layout");
}
namespace {
struct Struct_1402170e0_rtti;
}
namespace {
// Struct_1402170e0_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402170e0_rtti {
    unsigned char _pad_0[0x8];
    Struct_1402170e0_rtti* unk08;  // 08
};
static_assert(sizeof(Struct_1402170e0_rtti) == 0x10, "Struct_1402170e0_rtti layout");
}
namespace {
// Struct_1402170e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402170e0_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_1402170e0_self) == 0x20, "Struct_1402170e0_self layout");
}
namespace {
// Struct_1402170e0_val: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402170e0_val {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1402170e0_val) == 0x28, "Struct_1402170e0_val layout");
}
struct BSFile;
extern "C" int FormatString_27190(void* a, const char* fmt, ...);
extern "C" BSFile* BSFile_ctor_be730(BSFile* self, const char* name, int mode, unsigned long long a4, char a5);
extern "C" NiFile* BSFile_Close_beb50(BSFile* self);
extern "C" void BSFile_Close_bebb0(BSFile* self);
extern "C" unsigned char BSFile_Open(BSFile* self, void*, char textMode);
extern "C" unsigned int BSFile_Write_bf6a0(BSFile* self, void* str, unsigned char extra);
extern "C" const char* DAT_142078218[];
extern "C" char DAT_14331d708[];
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
struct BSFile {
    char pad[0x1B8];
    __forceinline BSFile(const char* name) {
        BSFile_ctor_be730(this, name, 1, 0x400, 1);
    }
    __forceinline ~BSFile() {
        BSFile_Close_beb50(this);
    }
};
namespace {
struct BSString {
    char* data;
    uint32_t len;
    uint32_t pad;
    __forceinline BSString() : data(nullptr), len(0) {}
    __forceinline ~BSString() {
        char* p = data;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
            data = nullptr;
        }
    }
};

struct MapEntry {
    MapEntry* next;
    char* key;
    char* val;
};
}

// sub_1402170e0  name: TexUseMap::BGSTextureUseMap_WriteToFile  // src: FNV_XBOX_PDB (unique strings shared with fnv_decomp's function, strings=1 fnv_decomp_src=FNV_XBOX_PDB)
// sub_1402170e0: dumps NiTexture / resource map usage statistics to a BSFile
bool TexUseMap::BGSTextureUseMap_WriteToFile(const char* name /* src: GUESS (high) */) {
    SKD_FN(1402170e0);
    Struct_1402170e0_self* self /* src: GUESS (medium) */ = (Struct_1402170e0_self*)this;
    bool res = false;  // src: GUESS (medium)
    BSFile file(name);  // src: GUESS (medium)
    if (BSFile_Open(&file, nullptr, 0)) {
        res = true;
        uint32_t count = self->unk10;  // src: GUESS (medium)
        uint32_t idx = 0;  // src: GUESS (medium)
        MapEntry* entry = nullptr;  // src: GUESS (medium)
        if (count) {
            // find first non-empty bucket
            MapEntry** buckets = (MapEntry**)self->unk18;  // src: GUESS (medium)
            while (true) {
                entry = buckets[idx];
                if (entry)
                    break;
                if (++idx >= count) {
                    entry = nullptr;
                    break;
                }
            }
        }
        if (entry) {
            Struct_1402170e0_map* map = (Struct_1402170e0_map*)&self->unk08;  // src: GUESS (medium)
            do {
                char* key = entry->key;  // src: GUESS (medium)
                Struct_1402170e0_val* val = (Struct_1402170e0_val*)entry->val;  // src: GUESS (medium)
                entry = entry->next;
                if (!entry) {
                    // advance to next non-empty bucket
                    uint32_t nextIdx = (*(uint32_t (**)(char*, char*))(*(uintptr_t*)map + 8))((char*)map, key) + 1;  // src: GUESS (medium)
                    uint32_t cap = map->unk08;  // src: GUESS (medium)
                    if (nextIdx >= cap) {
                        entry = nullptr;
                    } else {
                        MapEntry** buckets = (MapEntry**)map->unk10;  // src: GUESS (medium)
                        while (true) {
                            entry = buckets[nextIdx];
                            if (entry)
                                break;
                            if (++nextIdx >= cap) {
                                entry = nullptr;
                                break;
                            }
                        }
                    }
                }
                if (key) {
                    Struct_1402170e0_rtti* rtti = (Struct_1402170e0_rtti*)((*(void*** (**)(char*))(*(uintptr_t*)key + 0x10))(key));  // src: GUESS (low)
                    bool isMatch = false;  // src: GUESS (medium)
                    if (rtti) {
                        while ((char*)rtti != NiSourceTexture_ms_RTTI) {
                            rtti = rtti->unk08;
                            if (!rtti)
                                goto done_rtti;
                        }
                        isMatch = true;
                    }
                done_rtti:
                    Struct_1402170e0_tex* tex = (Struct_1402170e0_tex*)(isMatch ? key : nullptr);  // src: GUESS (medium)
                    if (tex && val) {
                        BSString str;  // src: GUESS (medium)
                        FormatString_27190(
                            &str,
                            "%s\t%d bytes\t%i users\r\n",
                            (const char*)tex->unk20,
                            val->unk08,
                            val->unk20);
                        BSFile_Write_bf6a0(&file, &str.data, 1);

                        char** it = nullptr;  // src: GUESS (medium)
                        if (val->unk20)
                            it = (char**)val->unk10;
                        while (true) {
                            uint32_t n = val->unk20;  // src: GUESS (medium)
                            char** end = n ? ((char**)val->unk10 + n) : nullptr;  // src: GUESS (medium)
                            if (it == end)
                                break;
                            TESForm* user = (TESForm*)*it++;  // src: GUESS (medium)
                            uint32_t formId = user->formID;  // src: GUESS (medium)
                            const char* typeName = g_pszNONE[3 * user->formType];  // src: GUESS (medium)
                            const char* userName = user->GetFormEditorID();  // src: GUESS (medium)
                            FormatString_27190(&str, "%s\t%s\t%08X\r\n", typeName, userName, formId);
                            BSFile_Write_bf6a0(&file, &str.data, 1);
                        }
                        FormatString_27190(&str, "\r\n");
                        BSFile_Write_bf6a0(&file, &str.data, 1);
                    }
                }
            } while (entry);
        }
        BSFile_Close_bebb0(&file);
    }
    return res;
}
