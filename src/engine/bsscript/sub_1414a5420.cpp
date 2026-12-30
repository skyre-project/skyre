// name: BSScript::CompiledScriptLoader::ReadObject  // src: LE_MAP (?ReadObject@CompiledScriptLoader@BSScript@@IAE_NAAUObject@UnlinkedTypes@2@@Z, matched by unique string "Variable "%s" in object "%s" cannot have a non-c...")
// sub_1414a5420 -- CompiledScriptLoader::ReadObjectBody(this = loader, out = UnlinkedTypes::Object*)
// Body of the matching object, read in file order:
//   parent-class idx -> out+0x88; docstring idx -> out+0x90 (kept only when loader flags&3==3, else skipped and left empty);
//   u32 user flags -> out+0x98 (swapped); auto-state idx -> out+0x1C8;
//   u16 nVars  { name idx, type idx, u32 userFlags, Value initial }  -> variable scatter table (entry {type, flags}); a
//              non-none initial value goes to the init-value table at out+0x1A0 (tag 1 = identifier is rejected, warning);
//   u16 nProps { ReadProperty (sub_1414a62a0) } -> property table;
//   u16 nStates{ ReadState (sub_1414a6600) } -> the empty state's instance / global function tables are swapped into
//              out+0x138 / out+0x108, every other state gets a heap State (0x38 B, allocator ptr at -8) whose table is swapped
//              with the reader's scratch table and is inserted into the states table; then ValidateStates (sub_1414a6c70).
// Every table is built in a stack temporary (capacity = next power of two >= count) and swapped into the object.
// Duplicates are warnings (severity 2), read failures errors (severity 3); a missing empty state is a warning.
#include "types/_nested.h"
#include "types/SkyrimScript__Store.h"
#include "types/MemoryManager.h"
#include "types/BSScript__UnlinkedTypes__Property.h"
#include "types/CompiledScriptObjectTemplate.h"
#include "types/ScrapHeap.h"
#include "types/BSScript__CompiledScriptLoader.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1414a5420_PropTab_e: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1414a5420_PropTab_e {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10
};
static_assert(sizeof(Struct_1414a5420_PropTab_e) == 0x18, "Struct_1414a5420_PropTab_e layout");
}

namespace {
// Struct_1414a5420_VarTab_e: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414a5420_VarTab_e {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18
};
static_assert(sizeof(Struct_1414a5420_VarTab_e) == 0x20, "Struct_1414a5420_VarTab_e layout");
}

namespace {
// Struct_1414a5420_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414a5420_out {
    unsigned char _pad_0[0x1A0];
    unsigned char initialValues[0x28];         // 1A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char autoState[0x8];          // 1C8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a5420_out) == 0x1D0, "Struct_1414a5420_out layout");
}

namespace {
struct Struct_1414a5420_e;
}

namespace {
// Struct_1414a5420_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a5420_e {
    void* stateName;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_1414a5420_e* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a5420_e) == 0x18, "Struct_1414a5420_e layout");
}

namespace {
// Struct_1414a5420_st: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414a5420_st {
    unsigned char _pad_0[0x8];
    unsigned char table[0x4];           // 08  src: GUESS (medium)
    unsigned char capacity[0x8];           // 0C  src: GUESS (medium)
    unsigned int lastFreeIndex;                 // 14  src: GUESS (medium)
    void* sentinel;                        // 18  src: GUESS (medium)
    void* heap;                        // 20  src: GUESS (medium)
    void* entries;                        // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a5420_st) == 0x30, "Struct_1414a5420_st layout");
}

extern "C" {
void BSFixedString_ctor_b1040(void* dst, void* src);
void BSFixedString_Release(void* fs);
void BSFixedString_assign_b11e0(void* dst, void* src);
void* InputEvent_QUserEvent_7eed0();
unsigned char BSScript_Internal_ReadableStringTable_ReadString(void* strtab, void* store, void* outName);
unsigned char CompiledScriptLoader_ReadStringIndex_aa930(void* strtab, void* store, void* outName);
unsigned char CompiledScriptLoader_SkipDocString(void* strtab, void* store);
unsigned char BSScript_ByteCode_Argument_ReadFromStorage(void* outValue, void* strtab, void* store);
unsigned char BSScript_CompiledScriptLoader_ReadProperty(void* loader, void* nameOut, void* propOut);
unsigned char BSScript_CompiledScriptLoader_VerifyFunctionSignatures(void* loader, void* out);
unsigned char BSTScatterTable_Insert_a7560(void* table, void* name, void* entry, void* slot);
unsigned char BSTScatterTable_Insert_a73c0(void* table, void* name, void* propSlot, void* slot);
void BSTScatterTable_InsertOrAssign_a7e20(void* table, void* name, void* value, void* slot);
void BSTScatterTable_Insert_a7900(void* table, void* name, void* stateSlot, void* slot);
void BSTScatterTable_Clear_a80e0(void* tab);
void BSScatterTable_Clear_a8180(void* tab);
void BSTScatterTable_Clear_a8220(void* tab);
void BSScript_Internal_VariableTable_Clear(void* tab);
struct MemoryManager;
void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);
ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);
int crt_sprintf_s_18990(char* buf, unsigned long long size, const char* fmt, ...);
void BSScript_ErrorLogger_PostError_99f20(void* logger, const char* scriptName, const char* msg, unsigned sev);
extern MemoryManager DAT_14369a810;
extern int DAT_14369ac98;
extern char DAT_1420d6590[];
extern char DAT_1420d6594[];
extern char DAT_1420d6598[];
extern char DAT_1420d659c[];
extern const char* DAT_1433d3988;
extern char str_141b26238[];
extern char str_141b26268[];
extern char str_141b26298[];
extern char str_141b262c8[];
extern char str_141b262f8[];
extern char str_141b26328[];
extern char str_141b26358[];
extern char str_141b26388[];
extern char str_141b263c0[];
extern char str_141b26400[];
extern char str_141b26430[];
extern char str_141b26478[];
extern char str_141b264a8[];
extern char str_141b264d0[];
extern char str_141b26500[];
extern char str_141b26528[];
extern char str_141b26550[];
}

namespace {
struct Store {
    void** vt;
    unsigned rc;
    unsigned char swap;
};
inline int StoreRead(void* s, unsigned n, void* dst) {
    return ((int (*)(void*, unsigned int, void*))(*(const SkyrimScript__Store_vtbl**)s)->Read)(s, n, dst);  // class: GUESS (confidence: low) (read, not recorded)
}
inline const char** StoreName(void* s) {
    return ((const char** (*)(void*))(*(const SkyrimScript__Store_vtbl**)s)->StoreName)(s);  // class: GUESS (confidence: low) (read, not recorded)
}
__forceinline void Log(char* LArg, const char* msg, unsigned sev) {
    BSScript__CompiledScriptLoader* L = (BSScript__CompiledScriptLoader*)LArg;
    BSScript_ErrorLogger_PostError_99f20(L->errorHandler, *StoreName(L->scriptStore), msg, sev);
}
__forceinline void* GetMM() {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
}

struct FS {  // scoped BSFixedString, default = empty string
    const char* h;
    FS() { BSFixedString_ctor_b1040(this, InputEvent_QUserEvent_7eed0()); }
    ~FS() { BSFixedString_Release(this); }
};
#pragma pack(push, 1)
struct Value {  // 12-byte Value: tag, unaligned payload; tags 1/2 own a BSFixedString
    unsigned tag;
    void* p;
    Value() : tag(0), p(0) {}
    ~Value() {
        if (tag - 1 <= 1) BSFixedString_Release(&p);
    }
};
#pragma pack(pop)
struct VarEntry {  // {type name, user flags} handed to the variable table insert
    void* ty;
    unsigned flags;
    VarEntry(void* src) { BSFixedString_ctor_b1040(&ty, src); }
    ~VarEntry() { BSFixedString_Release(&ty); }
};

struct STab {  // scatter-table header (0x28)
    unsigned pad;
    unsigned cap;
    unsigned freeCnt;
    unsigned freeIdx;
    void* sentinel;
    void* alloc;
    void* entries;
};
// exchange cap / free count / free index / sentinel / entries with the table whose header starts at 'tbl'
__forceinline void SwapTab(STab* t, clib::BSTScatterTableBody* tbl) {
    unsigned a;
    a = t->cap;
    t->cap = tbl->capacity;
    tbl->capacity = a;
    a = t->freeCnt;
    t->freeCnt = tbl->free;
    tbl->free = a;
    a = t->freeIdx;
    t->freeIdx = tbl->good;
    tbl->good = a;
    void* v;
    v = t->sentinel;
    t->sentinel = tbl->sentinel;
    tbl->sentinel = v;
    v = t->entries;
    t->entries = tbl->entries;
    tbl->entries = v;
}
// capacity: smallest power of two >= n (0 for n == 0)
__forceinline unsigned CapA(unsigned n) {
    unsigned c;
    if (n) {
        c = 1;
        for (int i = 0x1F; c < n; c *= 2) {
            if (!i--) break;
        }
    } else {
        c = 0;
    }
    return c;
}

struct VarTab {
    STab t;
    VarTab(unsigned n) {
        unsigned c = CapA(n);
        t.cap = c;
        t.freeCnt = c;
        t.freeIdx = c;
        t.sentinel = g_BSScript_CompiledScriptLoader_ReadObject_data_3;
        t.alloc = GetMM();
        void* e = n ? ((ScrapHeap*)t.alloc)->Allocate(0x20ull * c, 8) : 0;
        t.entries = e;
        if (n && e && c) {
            unsigned long long* p = (unsigned long long*)(((Struct_1414a5420_VarTab_e*)e)->unk18);
            for (unsigned k = c; k; --k) {
                *p = 0;
                p += 4;
            }
        }
    }
    ~VarTab() { BSScript_Internal_VariableTable_Clear(this); }
};
struct PropTab {
    STab t;
    PropTab(unsigned n) {
        unsigned c = CapA(n);
        t.cap = c;
        t.freeCnt = c;
        t.freeIdx = c;
        t.sentinel = g_BSScript_CompiledScriptLoader_ReadObject_data_2;
        t.alloc = GetMM();
        void* e = n ? ((ScrapHeap*)t.alloc)->Allocate(0x18ull * c, 8) : 0;
        t.entries = e;
        if (n && e && c) {
            unsigned long long* p = (unsigned long long*)(((Struct_1414a5420_PropTab_e*)e)->unk10);
            for (unsigned k = c; k; --k) {
                *p = 0;
                p += 3;
            }
        }
    }
    ~PropTab() { BSTScatterTable_Clear_a80e0(this); }
};
struct FnState {  // scratch State image: 8 unused bytes then the (initially empty) function table
    void* pad;
    STab t;
    FnState() {
        t.cap = 0;
        t.freeCnt = 0;
        t.freeIdx = 0;
        t.sentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef_22;
        t.alloc = GetMM();
        t.entries = 0;
    }
    ~FnState() { BSTScatterTable_Clear_a8220(&t); }
};
struct StateTab {
    STab t;
    StateTab(unsigned n) {
        unsigned c = n;
        t.cap = c;
        t.freeCnt = c;
        t.freeIdx = c;
        t.sentinel = g_BSScript_CompiledScriptLoader_ReadObject_data;
        t.alloc = GetMM();
        Struct_1414a5420_PropTab_e* e = (Struct_1414a5420_PropTab_e*)0;
        if (n) e = (Struct_1414a5420_PropTab_e*)((ScrapHeap*)t.alloc)->Allocate(0x18ull * c, 8);
        t.entries = e;
        if (n && e && c) {
            unsigned long long* p = (unsigned long long*)(e->unk10);
            for (unsigned k = c; k; --k) {
                *p = 0;
                p += 3;
            }
        }
    }
    ~StateTab() { BSScatterTable_Clear_a8180(this); }
};

__forceinline unsigned short ReadCount(char* L, unsigned char& ok, const char* msg) {
    unsigned short cnt = 0;
    volatile unsigned short c = 0;
    if (ok) {
        Store* s = (Store*)((BSScript__CompiledScriptLoader*)L)->scriptStore;
        unsigned short raw;
        if (!StoreRead(s, 2, &raw)) {
            cnt = raw;
            c = raw;
            if (s->swap) {
                c = _rotr16(c, 8);
                cnt = c;
            }
        } else {
            Log(L, msg, 3);
            ok = 0;
        }
    }
    return cnt;
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned char sub_1414a5420(BSScript__CompiledScriptLoader* self, CompiledScriptObjectTemplate* out) {
    unsigned char ok = 1;
    char bufDupVar[0x400];
    char bufNonConst[0x400];
    char bufDupProp[0x400];
    char bufDupEmpty[0x400];
    char bufDupState[0x400];
    char bufNoEmpty[0x440];

    // ---- header: parent, docstring, user flags, auto state ----
    {
        const char* m;
        unsigned char r;
        Store* s;
        unsigned raw;
        if (!BSScript_Internal_ReadableStringTable_ReadString(self->readableStringTable, self->scriptStore, &out->parentName)) {
            m = str_ErrorReadingParentClassNameFromStore;
        LOGHDR:
            Log((char*)self, m, 3);
            ok = 0;
        } else {
            // docstring kept only when loader flags & 3 == 3
            if ((self->loadDebugInfo & 3) == 3) {
                r = CompiledScriptLoader_ReadStringIndex_aa930(self->readableStringTable, self->scriptStore, &out->docString);
            } else {
                r = CompiledScriptLoader_SkipDocString(self->readableStringTable, self->scriptStore);
                BSFixedString_assign_b11e0(&out->docString, InputEvent_QUserEvent_7eed0());
            }
            if (!r) {
                m = str_ErrorReadingObjectDocstringFromStore;
                goto LOGHDR;
            }
            s = (Store*)self->scriptStore;
            if (StoreRead(s, 4, &raw) != 0) {
                m = str_ErrorReadingObjectUserFlagsFromStore;
                goto LOGHDR;
            }
            out->userFlags = raw;
            if (s->swap) out->userFlags = _byteswap_ulong(out->userFlags);
            if (!BSScript_Internal_ReadableStringTable_ReadString(self->readableStringTable, self->scriptStore, ((Struct_1414a5420_out*)out)->autoState)) {
                m = str_ErrorReadingObjectAutostateFromStore;
                goto LOGHDR;
            }
        }
    }

    // ---- variables ----
    unsigned short nVars = 0;
    nVars = ReadCount((char*)self, ok, str_ErrorReadingObjectVariableCountFromStore);
    VarTab vars(nVars);
    {
        unsigned short i = 0;
        unsigned long long varSlot, d2;
        if (ok) {
            do {
                if (i >= nVars) break;
                FS vname;
                FS vtype;
                Value val;
                if (!BSScript_Internal_ReadableStringTable_ReadString(self->readableStringTable, self->scriptStore, &vname)) {
                    Log((char*)self, str_ErrorReadingObjectVariableNameFromStore, 3);
                    ok = 0;
                } else if (!BSScript_Internal_ReadableStringTable_ReadString(self->readableStringTable, self->scriptStore, &vtype)) {
                    Log((char*)self, str_ErrorReadingObjectVariableTypeFromStore, 3);
                    ok = 0;
                } else {
                    Store* s = (Store*)self->scriptStore;
                    unsigned raw;
                    if (!StoreRead(s, 4, &raw)) {
                        volatile unsigned fl = raw;
                        if (s->swap) fl = _byteswap_ulong(fl);
                        unsigned flags = fl;
                        if (!BSScript_ByteCode_Argument_ReadFromStorage(&val, self->readableStringTable, self->scriptStore)) {
                            Log((char*)self, str_ErrorReadingObjectVariableSInitialValueFrom, 3);
                            ok = 0;
                        } else {
                            unsigned char ins;
                            {
                                VarEntry ve(&vtype);
                                ve.flags = flags;
                                ins = BSTScatterTable_Insert_a7560(&vars, &vname, &ve, &varSlot);
                            }
                            if (!ins) {
                                crt_sprintf_s_18990(bufDupVar, 0x400, str_DuplicateVariableSInObjectS, vname.h, (const char*)out->name);
                                Log((char*)self, bufDupVar, 2);
                            } else if (val.tag) {
                                if (val.tag == 1) {
                                    crt_sprintf_s_18990(bufNonConst, 0x400, str_VariableSInObjectSCannotHaveANonConstant, vname.h, (const char*)out->name);
                                    Log((char*)self, bufNonConst, 2);
                                } else {
                                    BSTScatterTable_InsertOrAssign_a7e20(((Struct_1414a5420_out*)out)->initialValues, &vname, &val, &d2);
                                }
                            }
                        }
                    } else {
                        Log((char*)self, str_ErrorReadingObjectVariableUserFlagsFromStore, 3);
                        ok = 0;
                    }
                }
                ++i;
            } while (ok);
        }
    }
    SwapTab(&vars.t, (clib::BSTScatterTableBody*)&out->variables);

    // ---- properties ----
    unsigned short nProps = 0;
    nProps = ReadCount((char*)self, ok, str_ErrorReadingObjectPropertyCountFromStore);
    FS sname /* name src: FO4_PDB */;
    PropTab props(nProps);
    {
        unsigned short i = 0;
        u64 d3;
        BSScript__UnlinkedTypes__Property* propSlot;
        if (ok) {
            do {
                if (i >= nProps) break;
                if (BSScript_CompiledScriptLoader_ReadProperty(self, &sname, &propSlot)) {
                    if (!BSTScatterTable_Insert_a73c0(&props, &sname, &propSlot, &d3)) {
                        crt_sprintf_s_18990(bufDupProp, 0x400, str_DuplicatePropertySInObjectS, sname.h, (const char*)out->name);
                        Log((char*)self, bufDupProp, 2);
                    }
                } else {
                    ok = 0;
                }
                ++i;
            } while (ok);
        }
    }
    SwapTab(&props.t, (clib::BSTScatterTableBody*)&out->properties);

    // ---- states ----
    unsigned short nStates = 0;
    nStates = ReadCount((char*)self, ok, str_ErrorReadingObjectStateCountFromStore);
    FnState inst;
    FnState glob;
    unsigned cap = 1;
    if (nStates) {
        if (nStates > 1) {
            int j = 0x1F;
            do {
                if (!j--) break;
                cap *= 2;
            } while (cap < nStates);
        }
    } else {
        cap = 0;
    }
    StateTab states(cap);
    unsigned char sawEmpty = 0;
    {
        unsigned short i = 0;
        u64 d4;
        u64 stateSlot;
        if (ok) {
            do {
                if (i >= nStates) break;
                if (self->ReadState(&sname, (char*)&inst, (char*)&glob)) {
                    if (sname.h == g_BSScript_CompiledScriptLoader_BSFixedString) {
                        if (sawEmpty) {
                            crt_sprintf_s_18990(bufDupEmpty, 0x400, str_DuplicateEmptyStateInObjectS, (const char*)out->name);
                            Log((char*)self, bufDupEmpty, 2);
                        } else {
                            sawEmpty = 1;
                            out->functionCount += inst.t.cap - inst.t.freeCnt;
                            SwapTab(&inst.t, (clib::BSTScatterTableBody*)&out->statelessFunctions);
                            SwapTab(&glob.t, (clib::BSTScatterTableBody*)&out->staticFunctions);
                        }
                    } else {
                        unsigned h;
                        BSCRC32_CRC_8Bytes(&h, (unsigned long long)sname.h);
                        unsigned char found = 0;
                        if (states.t.entries) {
                            Struct_1414a5420_e* e = &((Struct_1414a5420_e*)states.t.entries)[(unsigned long long)((states.t.cap - 1) & h)];
                            for (bool k = e->next == nullptr; !k; k = ((char*)e == (char*)states.t.sentinel)) {
                                if ((const char*)e->stateName == sname.h) {
                                    found = 1;
                                    break;
                                }
                                e = e->next;
                            }
                        }
                        if (found) {
                            crt_sprintf_s_18990(bufDupState, 0x400, str_DuplicateStateSInObjectS, sname.h, (const char*)out->name);
                            Log((char*)self, bufDupState, 2);
                        } else {
                            ScrapHeap* mm = (ScrapHeap*)GetMM();
                            void** blk = (void**)mm->Allocate(0x38, 8);
                            Struct_1414a5420_st* st = (Struct_1414a5420_st*)blk;
                            if (blk) {
                                *blk = mm;
                                st = (Struct_1414a5420_st*)&((ScrapHeap*)blk)->smallBlocks[0];
                            }
                            void* stSlot = st;
                            if (st) {
                                (*(unsigned long long*)&st->capacity) = 0;
                                st->lastFreeIndex = 0;
                                st->sentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef_22;
                                st->heap = GetMM();
                                st->entries = 0;
                            } else {
                                st = 0;
                            }
                            stSlot = st;
                            out->functionCount += inst.t.cap - inst.t.freeCnt;
                            SwapTab(&inst.t, (clib::BSTScatterTableBody*)&st->table);
                            BSTScatterTable_Insert_a7900(&states, &sname, &stSlot, &stateSlot);
                        }
                    }
                } else {
                    ok = 0;
                }
                ++i;
            } while (ok);
        }
    }
    SwapTab(&states.t, (clib::BSTScatterTableBody*)&out->namedStates);
    if (ok) {
        if (!sawEmpty) {
            crt_sprintf_s_18990(bufNoEmpty, 0x400, str_ObjectSMustHaveAtLeastTheEmptyState, (const char*)out->name);
            Log((char*)self, bufNoEmpty, 2);
        }
        BSScript_CompiledScriptLoader_VerifyFunctionSignatures(self, out);
    }
    return ok;
}
