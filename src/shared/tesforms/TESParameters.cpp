// TESParameters: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESParameters.h
#include "types/TESParameters.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESForm.h"
#include <windows.h>
#include "types/TESFile.h"
#include <intrin.h>
#include <stddef.h>
#include "mem_tag_scope_core_tls.h"
#include "field_vcall_fixed_strings_ref.h"
#include <stdint.h>
#include <string.h>
#include <math.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/MemoryManager.h"
#include "types/Struct_scriptFunctions_el.h"

namespace {
// Struct_1404a8ad0_DAT_14207eab8_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404a8ad0_DAT_14207eab8_el_2 {
    char* paramInfos;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x48];         // 08
};
}

namespace {
// Struct_1404a8ad0_DAT_14207eab2_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404a8ad0_DAT_14207eab2_el {
    unsigned short paramCount;               // 00  src: GUESS (medium)
    unsigned char _pad_2[0x4E];         // 02
};
}

namespace {
// Struct_1404a8ad0_DAT_14207eab8_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404a8ad0_DAT_14207eab8_el {
    unsigned char _pad_0[0x8];
    int paramType;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];          // 0C
};
}

namespace {
// Struct_1404a8510_GetParam_a2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1404a8510_GetParam_a2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_1404a8510_GetParam_a2) == 0x18, "Struct_1404a8510_GetParam_a2 layout");
}
// Opaque_1404a8510_rtResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404a8510_rtResult;
extern "C" void* RTDynamicCast_a97da(void* inptr, long vfDelta, void* srcType, void* targetType, int isReference);
extern "C" char desc_1420db9f8[];
extern "C" TESFile* TESForm_GetFile(TESForm* self, int n);
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);
extern "C" unsigned char sub_14032f600(char* a, char* b);
extern "C" void TESParameters_SetParameter(void* self, unsigned int index, void* value);
extern "C" char desc_1420dba60[];
namespace {
struct ParamDesc {
    uint64_t pad0;
    uint32_t type;
    uint32_t padC;
};
}
namespace {
struct FuncInfo {
    char pad0[0x22];
    uint16_t numParams;
    uint32_t pad24;
    ParamDesc* params;
    char pad30[0x20];
};
}
namespace {
struct TypeInfo {
    uint32_t kind;
    uint8_t pad4;
    uint8_t flag;
    uint16_t pad6;
};
}
extern "C" FuncInfo DAT_14207ea90[];
extern "C" TypeInfo DAT_142095dd0[];
namespace {
// parameter slot i of a condition item: the item holds {u16 funcId; ...; u64 args[3]} at +8, or three packed
// values (u16, u32-ish at +10, u64 at +0x10) when the function has more than two parameters
__forceinline uint64_t GetParam(unsigned short* a2, unsigned i, unsigned count) {
    if (count <= 2)
        return ((uint64_t*)(a2 + 4))[i];
    if (i == 0)
        return a2[4];
    if (i == 1)
        return ((Struct_1404a8510_GetParam_a2*)a2)->unk08 >> 16;
    if (i == 2)
        return ((Struct_1404a8510_GetParam_a2*)a2)->unk10;
    return 0;
}
}
// Opaque_1404a88f0_fresh: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404a88f0_fresh;
// Opaque_1404a88f0_old: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404a88f0_old;
// Opaque_1404a88f0_srcPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404a88f0_srcPtr;
namespace {
// Struct_1404a88f0_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404a88f0_cur {
    unsigned short functionID;  // 00  src: GUESS (medium)
    unsigned char _pad_2[0x6];
};
static_assert(sizeof(Struct_1404a88f0_cur) == 0x8, "Struct_1404a88f0_cur layout");
}
struct MemoryManager;
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);
extern "C" void BSFixedString_Release(void* str);
extern "C" void operator_delete_sized(void* block, unsigned long long size);
// 1415a743c
namespace {
__forceinline unsigned int RecCount(unsigned int id) {
    return *(unsigned short*)(((char*)scriptFunctions) + id * 0x50 + 0x22);
}
__forceinline int RecType(unsigned int id, long long off) {
    char* arr = *(char**)(((char*)scriptFunctions) + id * 0x50 + 0x28);
    return *(int*)(arr + off + 8);
}
}
namespace {
// Struct_1404a8ad0_arCompareToFuncData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404a8ad0_arCompareToFuncData {
    unsigned char _pad_0[0x8];
    unsigned char params[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404a8ad0_arCompareToFuncData) == 0x10, "Struct_1404a8ad0_arCompareToFuncData layout");
}
extern "C" char DAT_14207eab2[];
extern "C" char DAT_14207eab8[];
// sub_1404a8dc0: true when parameter a2 of function a1->id has a type in {4,6,24,26} (bitmask 0x5000050).
namespace {
// Struct_1404a8dc0_unk28_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404a8dc0_unk28_el {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404a8dc0_unk28_el) == 0x10, "Struct_1404a8dc0_unk28_el layout");
}
namespace {
// Struct_1404a8dc0_funcEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404a8dc0_funcEntry {
    unsigned char _pad_0[0x22];
    unsigned short paramCount;  // 22  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    Struct_1404a8dc0_unk28_el* params;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404a8dc0_funcEntry) == 0x30, "Struct_1404a8dc0_funcEntry layout");
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);
extern "C" void* BSFixedString_ctor_4c4c0(void* self, const char* str);
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);
// 1415a743c
namespace {

struct ParamDesc_1404a8f20 {
    uint64_t pad0;
    uint32_t type;
    uint32_t padC;
};

struct FuncInfo_1404a8f20 {
    char pad0[0x22];
    uint16_t numParams;
    uint32_t pad24;
    ParamDesc_1404a8f20* params;
    char pad30[0x20];
};

struct FixedStrTemp {
    char* data;

    __forceinline explicit FixedStrTemp(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~FixedStrTemp() {
        BSFixedString_Release(&data);
    }
};

struct HeapFixedStr {
    char* data;

    static void* operator new(size_t sz) {
        return MemoryManager_Allocate_0b9f0(sz);
    }
    static void operator delete(void* p, size_t sz) noexcept {
        ((void (*)(void* ptr, unsigned long long size))operator_delete_sized)(p, sz);
    }

    __forceinline explicit HeapFixedStr(const char* s) {
        BSFixedString_ctor_4c4c0(this, s);
    }
    __forceinline ~HeapFixedStr() {
        BSFixedString_Release(this);
    }
};

struct ConditionParams {
    uint16_t funcId;
    uint16_t pad2;
    uint32_t pad4;
    uint64_t args[3];
};

}
namespace {
// Struct_1404a8d60_param_table_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404a8d60_param_table_el {
    unsigned char _pad_0[0x8];
    int paramType;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];          // 0C
};
}
namespace {
// Struct_1404a8d60_func_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404a8d60_func_entry {
    unsigned char _pad_0[0x22];
    unsigned short paramCount;  // 22  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    void* params;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404a8d60_func_entry) == 0x30, "Struct_1404a8d60_func_entry layout");
}
extern "C" char DAT_142095dd5[];

// sub_1404a8510  name: TESParameters::InitItem  // src: FO4_PDB (TESParameters::InitItem, grow rv6 G1)
// static
void TESParameters::InitItem(TESForm* self, unsigned short* condItem /* src: GUESS (high) */, int mode /* src: GUESS (high) */) {
    SKD_FN(1404a8510);
    if (!self)
        return;
    if (!condItem)
        return;
    unsigned numParams = scriptFunctions[*condItem].numParams;  // src: GUESS (medium)
    unsigned paramIdx = 0;  // src: GUESS (high)
    TESFile* mod = TESForm_GetFile(self, -1);  // src: GUESS (medium)
    if (!numParams)
        return;
    char descBuf[512];  // src: GUESS (medium)
    do {
        unsigned char flag;  // src: GUESS (medium)
        if (*condItem == 0x197) {
            flag = sub_14032f600((char*)condItem, (char*)(uintptr_t)paramIdx);
        } else {
            if (paramIdx >= scriptFunctions[*condItem].numParams)
                goto next;
            flag = g_ScriptCompiler_StandardCompile_data[scriptFunctions[*condItem].params[paramIdx].type].flag;
        }
        if (!flag)
            goto next;
        switch (mode) {
        case 0:
            goto L25;
        case 1: {
            if (paramIdx >= scriptFunctions[*condItem].numParams)
                goto L25;
            unsigned paramType = scriptFunctions[*condItem].params[paramIdx].type;  // src: GUESS (medium)
            if (paramType > 0x1A || !((0x5000050u >> paramType) & 1))
                goto L25;
            break;
        }
        case 2: {
            unsigned char flag2;  // src: GUESS (medium)
            if (*condItem == 0x197) {
                flag2 = sub_14032f600((char*)condItem, (char*)(uintptr_t)paramIdx);
            } else {
                if (paramIdx >= scriptFunctions[*condItem].numParams)
                    break;
                flag2 = g_ScriptCompiler_StandardCompile_data[scriptFunctions[*condItem].params[paramIdx].type].flag;
            }
            if (flag2) {
                if (paramIdx >= scriptFunctions[*condItem].numParams)
                    goto L25;
                unsigned paramType = scriptFunctions[*condItem].params[paramIdx].type;  // src: GUESS (medium)
                if (paramType > 0x1A || !((0x5000050u >> paramType) & 1))
                    goto L25;
            }
            break;
        }
        default:
        L25: {
            uint64_t rawParam = GetParam(condItem, paramIdx, scriptFunctions[*condItem].numParams);  // src: GUESS (medium)
            unsigned formId = rawParam;  // src: GUESS (medium)
            if (formId) {
                // resolve the stored self ID through the compile-index helper (TESForm::AddCompileIndex)
                TESForm_AddCompileIndex(&formId, mod);
                TESForm* resolved = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
                TESParameters_SetParameter(condItem, paramIdx, resolved);
                uint64_t param2 = GetParam(condItem, paramIdx, scriptFunctions[*condItem].numParams);  // src: GUESS (medium)
                if (!param2) {
                    ((void (*)(char*, char*, long long))(*(const TESForm_vtbl**)self)->GetFormDetailedString)((char*)self, descBuf, 0x200);
                } else if (g_ScriptCompiler_StandardCompile_data[scriptFunctions[*condItem].params[paramIdx].type].kind == 0xB) {
                    uint64_t rawParam2 = GetParam(condItem, paramIdx, scriptFunctions[*condItem].numParams);  // src: GUESS (medium)
                    Opaque_1404a8510_rtResult* rtResult = (Opaque_1404a8510_rtResult*)RTDynamicCast_a97da((void*)rawParam2, 0, desc_1420db9f8, desc_1420dba60, 0);  // src: GUESS (medium)
                    TESParameters_SetParameter(condItem, paramIdx, rtResult);
                    uint64_t param3 = GetParam(condItem, paramIdx, scriptFunctions[*condItem].numParams);  // src: GUESS (medium)
                    if (!param3)
                        ((void (*)(char*, char*, long long))(*(const TESForm_vtbl**)self)->GetFormDetailedString)((char*)self, descBuf, 0x200);
                }
            }
            break;
        }
        }
    next:
        ++paramIdx;
    } while (paramIdx < numParams);
}

// sub_1404a88f0  name: TESParameters::Copy  // src: FO4_PDB (TESParameters::Copy, grow rv6 G1)
// sub_1404a88f0: release/copy two-slot pointer records keyed by table type ids (0x4C), returns result
// static
long long TESParameters::Copy(void* src__p, unsigned short* dst /* src: GUESS (low) */) {
    SKD_FN(1404a88f0);
    Struct_1404a88f0_cur* src /* src: GUESS (low) */ = (Struct_1404a88f0_cur*)src__p;
    Struct_1404a88f0_cur* cur = src;  // src record, first word holds the new id (src: GUESS (low))
    unsigned int count = RecCount(*dst);  // src: GUESS (medium)
    if (count > 2)
        count = 2;
    unsigned int i = 0;  // src: GUESS (medium)
    if (count) {
        s64 off = 0;  // src: GUESS (medium)
        void** slot = (void**)(dst + 4);  // src: GUESS (medium)
        do {
            if (i < RecCount(*dst)) {
                int type = RecType(*dst, off);  // src: GUESS (medium)
                if (!type || type == 0x4C) {
                    Opaque_1404a88f0_old* old = (Opaque_1404a88f0_old*)*slot;  // src: GUESS (medium)
                    if (old) {
                        BSFixedString_Release(old);
                        operator_delete_sized(old, 8);
                    }
                    *slot = 0;
                }
            }
            ++i;
            off += 0x10;
            ++slot;
        } while (i < count);
        cur = src;
    }
    long long ret = cur->functionID;  // src: GUESS (medium)
    *dst = ret;
    unsigned int count2 = RecCount(ret);  // src: GUESS (medium)
    if (count2 > 2)
        count2 = 2;
    unsigned int j = 0;  // src: GUESS (medium)
    if (count2) {
        s64 off2 = 0;  // src: GUESS (medium)
        void** slot2 = (void**)(dst + 4);  // src: GUESS (medium)
        long long delta = (char*)cur - (char*)dst;  // src: GUESS (medium)
        do {
            if (j >= RecCount(cur->functionID) ||
                ((RecType(cur->functionID, off2)) != 0 &&
                 RecType(cur->functionID, off2) != 0x4C)) {
                Opaque_1404a88f0_fresh* val = (Opaque_1404a88f0_fresh*)*(void**)((char*)slot2 + delta);  // src: GUESS (medium)
                ret = (long long)val;
                *slot2 = val;
            } else {
                Opaque_1404a88f0_srcPtr* srcPtr = (Opaque_1404a88f0_srcPtr*)*(void**)((char*)slot2 + delta);  // src: GUESS (medium)
                if (srcPtr) {
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    Opaque_1404a88f0_fresh* fresh = (Opaque_1404a88f0_fresh*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 8, 0, 0);  // src: GUESS (medium)
                    ret = (long long)fresh;
                    Opaque_1404a88f0_fresh* stored = fresh;  // src: GUESS (medium)
                    if (fresh)
                        ret = (long long)BSFixedString_ctor_b1040(fresh, srcPtr);  // src: GUESS (low)
                    else
                        stored = 0;
                    *slot2 = stored;
                    cur = src;
                } else {
                    *slot2 = 0;
                }
            }
            ++j;
            off2 += 0x10;
            ++slot2;
        } while (j < count2);
    }
    return ret;  // src: GUESS (low)
}

// sub_1404a8ad0  name: TESParameters::Compare  // src: FO4_PDB (TESParameters::Compare, grow rv6 G1)
// static
unsigned long long TESParameters::Compare(void* arFuncData__p, void* arCompareToFuncData__p) {
    SKD_FN(1404a8ad0);
    Struct_1404a8ad0_arCompareToFuncData* arFuncData /* name src: FO4_PDB */ = (Struct_1404a8ad0_arCompareToFuncData*)arFuncData__p;
    Struct_1404a8ad0_arCompareToFuncData* arCompareToFuncData /* name src: FO4_PDB */ = (Struct_1404a8ad0_arCompareToFuncData*)arCompareToFuncData__p;
    unsigned short key = *(unsigned short*)arFuncData;  // src: GUESS (high) leading word is the type key
    if (*(unsigned short*)arCompareToFuncData != key) return 1;
    unsigned char mismatch = 0;  // src: GUESS (high) set to 1 on first difference
    u64 slotIdx = 0;  // src: GUESS (medium) loop index over the slots
    unsigned short slotCount = ((Struct_1404a8ad0_DAT_14207eab2_el*)g_TESParameters_GetParamCount_data)[(unsigned long long)key].paramCount;  // src: GUESS (medium) per-key count
    if (slotCount == 0) return 0;
    do {
        if (mismatch != 0) break;
        unsigned int slot = slotIdx;  // src: GUESS (medium) 32-bit copy of the index
        if (slot > 1) break;
        bool usesPtrCompare;  // src: GUESS (low) selects pointer vs. pointee comparison
        if (slotCount <= slot) {
            usesPtrCompare = false;
        } else {
            int flags = ((Struct_1404a8ad0_DAT_14207eab8_el*)(((Struct_1404a8ad0_DAT_14207eab8_el_2*)g_TESParameters_Compare_data)[(unsigned long long)key].paramInfos))[slotIdx].paramType;  // src: GUESS (low) entry flags
            usesPtrCompare = (flags == 0 || flags == 0x4c);
        }
        if (usesPtrCompare) {
            s64* rhsPtr = (s64*)((void**)arCompareToFuncData->params)[slotIdx];  // src: GUESS (medium) pointer from record 2
            s64* lhsPtr = (s64*)((void**)arFuncData->params)[slotIdx];  // src: GUESS (medium) pointer from record 1
            if (lhsPtr == 0) {
                if (rhsPtr != 0) mismatch = 1;
            } else if (rhsPtr == 0) {
                mismatch = 1;
            } else if (*lhsPtr != *rhsPtr) {
                mismatch = 1;
            }
        } else {
            mismatch = 0;
            if (((void**)arCompareToFuncData->params)[slotIdx] != ((void**)arFuncData->params)[slotIdx]) mismatch = 1;
        }
        slotIdx = slot + 1;
    } while (slotIdx < (unsigned int)slotCount);
    return mismatch;  // src: GUESS (low)
}

// sub_1404a8dc0  name: TESParameters::GetParamIsReference  // src: FO4_PDB (TESParameters::GetParamIsReference, exact hash of the masked bytes, unique on both sides)
// sub_1404a8dc0: true when parameter a2 of function a1->id has a type in {4,6,24,26} (bitmask 0x5000050).
// static
bool TESParameters::GetParamIsReference(unsigned short* funcRef /* src: GUESS (medium) */, unsigned paramIndex /* src: GUESS (high) */) {
    SKD_FN(1404a8dc0);
    Struct_1404a8dc0_funcEntry* funcEntry = (Struct_1404a8dc0_funcEntry*)&((Struct_scriptFunctions_el*)scriptFunctions)[(unsigned long long)*funcRef];  // src: GUESS (medium) 0x50-byte function table entry
    if (paramIndex < funcEntry->paramCount) {
        unsigned paramType = funcEntry->params[paramIndex].unk08;  // src: GUESS (medium) param record, type at +8
        if (paramType <= 0x1a && ((0x5000050u >> paramType) & 1)) return true;
    }
    return false;
}

// sub_1404a8f20  name: TESParameters::SetParameter  // src: LE_MAP (?SetParameter@TESParameters@@SAXAAUFUNCTION_DATA@@IPAX@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_1404a8f20: sets a parameter on a condition item, allocating/updating/freeing string parameters as needed
// static
void TESParameters::SetParameter(void* arFuncData__p, unsigned int auiParam /* name src: FO4_PDB */, u64 apData /* name src: FO4_PDB */) {
    SKD_FN(1404a8f20);
    ConditionParams* arFuncData /* name src: FO4_PDB */ = (ConditionParams*)arFuncData__p;
    const FuncInfo_1404a8f20& info = ((FuncInfo_1404a8f20*)scriptFunctions)[arFuncData->funcId];  // src: GUESS (medium)
    unsigned int count = info.numParams;  // src: GUESS (medium)
    if (count <= 2) {
        if (auiParam < count) {
            uint32_t paramType = info.params[auiParam].type;  // src: GUESS (medium)
            if (paramType == 0 || paramType == 0x4C) {
                HeapFixedStr** slot = reinterpret_cast<HeapFixedStr**>(&arFuncData->args[auiParam]);  // src: GUESS (medium)
                HeapFixedStr* cur = *slot;  // src: GUESS (medium)
                const char* str = reinterpret_cast<const char*>(apData);  // src: GUESS (medium)
                if (str && *str) {
                    if (cur) {
                        FixedStrTemp tmp(str);  // src: GUESS (low)
                        BSFixedString_assign_b11e0(&cur->data, &tmp.data);
                    } else {
                        *slot = new HeapFixedStr(str);
                    }
                } else if (cur) {
                    delete cur;
                    *slot = nullptr;
                }
                return;
            }
        }
        arFuncData->args[auiParam] = apData;
    } else {
        if (auiParam == 0) {
            arFuncData->args[0] &= 0xFFFF0000ULL;
            arFuncData->args[0] |= static_cast<uint16_t>(apData);
        } else if (auiParam == 1) {
            arFuncData->args[0] &= 0xFFFFULL;
            arFuncData->args[0] |= (apData << 16);
        } else if (auiParam == 2) {
            arFuncData->args[1] = apData;
        }
    }
}

// sub_1404a8d60  name: TESParameters::GetParamIsTESForm  // src: FO4_PDB (order: between 1404a8ad0 and 1404a8dc0; position, no other candidate close, 1 direct neighbour paired; FO4 size 88, here 80)
// sub_1404a8d60: per-parameter flag byte lookup in the script function table (id 0x197 delegates to sub_14032f600).
// static
char TESParameters::GetParamIsTESForm(unsigned short* id_ptr /* src: GUESS (medium) */, unsigned param_index /* src: GUESS (medium) */) {
    SKD_FN(1404a8d60);
    unsigned short func_id = *id_ptr;  // src: GUESS (medium)
    if (func_id == 0x197) return ((unsigned char (*)(void* a, void* b))sub_14032f600)(id_ptr, (void*)param_index);
    Struct_1404a8d60_func_entry* func_entry = (Struct_1404a8d60_func_entry*)&((Struct_scriptFunctions_el*)scriptFunctions)[(unsigned long long)func_id];  // src: GUESS (medium)
    if (param_index >= func_entry->paramCount) return 0;
    char* param_table = (char*)func_entry->params;  // src: GUESS (medium)
    int param_type = ((Struct_1404a8d60_param_table_el*)param_table)[param_index].paramType;  // src: GUESS (low)
    return g_Script_ParseParameters_data[(long long)param_type * 8];
}
