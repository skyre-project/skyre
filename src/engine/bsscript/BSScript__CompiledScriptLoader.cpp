// BSScript__CompiledScriptLoader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__CompiledScriptLoader.h
#include "types/MemoryManager.h"
#include "types/BSStorage.h"
#include "polymorphic_object.h"
#include "types/SkyrimScript__Store.h"
#include "types/BSScript__CompiledScriptLoader.h"
#include "pex2_loader.h"
#include <intrin.h>
#include <stddef.h>
#include <new>
#include "types/BSScript__ErrorLogger.h"
#include "types/CompiledScriptStringTable.h"
#include "global_names.h"  // global names
namespace {
// Struct_1414a4970_LOG_self: the fields this code uses; src: SHAPE (class not known)
struct Struct_1414a4970_LOG_self {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    char* unk10;                        // 10
};
}

namespace {
// Struct_1414a4970_out_v: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1414a4970_out_v {
    unsigned char _pad_0[0x20];
    signed char dbgFlag;  // 20  src: GUESS (low)
    unsigned char _pad_21[0xF];
    unsigned char dbgArr[0x8];  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1414a4970_out_v) == 0x38, "Struct_1414a4970_out_v layout");
}

namespace {
// Struct_1414a4970_self: the fields this code uses; src: SHAPE (12 accesses, class not known)
struct Struct_1414a4970_self {
    unsigned char _pad_0[0x18];
    unsigned char stringTable[0x1A];          // 18  src: GUESS (medium)
    signed char loaderFlags;                  // 32  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a4970_self) == 0x33, "Struct_1414a4970_self layout");
}

namespace {
// Struct_1414a4970_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414a4970_out {
    unsigned char _pad_0[0x28];
    unsigned long long sourceModTime;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    void* debugEntries;  // 38  src: GUESS (medium)
    unsigned char _pad_40[0x8];
    unsigned int debugCount;  // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_1414a4970_out) == 0x50, "Struct_1414a4970_out layout");
}

namespace {
// Struct_1414a4970_h: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414a4970_h {
    unsigned char _pad_0[0x38];
    unsigned int lineCount;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a4970_h) == 0x3C, "Struct_1414a4970_h layout");
}

namespace {
// Struct_1414a4970_dbgArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a4970_dbgArr {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a4970_dbgArr) == 0x20, "Struct_1414a4970_dbgArr layout");
}

namespace {
// Struct_1414a85e0_store: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a85e0_store {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1414a85e0_store) == 0xC, "Struct_1414a85e0_store layout");
}

namespace {
// Struct_1414a69c0_nameEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a69c0_nameEntry {
    void* name;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a69c0_nameEntry) == 0x8, "Struct_1414a69c0_nameEntry layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;  // src: GUESS (low)
    __forceinline TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
struct RC {
    void** vt;  // src: GUESS (medium)
    volatile long rc;  // src: GUESS (medium)
};
}
extern "C" unsigned BSScript_ErrorLogger_GetThreadErrorCount_9a2d0(void*);  // 14149a2d0
extern "C" unsigned BSScript_ErrorLogger_GetThreadErrorCount_9a1f0(void*);  // 14149a1f0
extern "C" void BSScript_UnlinkedTypes_Object_ClearClassInfo(void*);  // 1414db7c0
extern "C" int crt_sprintf_s_18990(char*, unsigned long long, const char*, ...);  // 140118990
extern "C" void BSScript_ErrorLogger_PostError_99d90(void*, const char*, unsigned);  // 141499d90
extern "C" void BSScript_ErrorLogger_PostError_99f20(void*, const char*, const char*, unsigned);  // 141499f20
extern "C" bool CompiledScriptLoader_ReadStringTable(void*, void*, int);  // 1414aa500
extern "C" bool BSScript_CompiledScriptLoader_FindObject(BSScript__CompiledScriptLoader*, void*, void*);  // 1414a5220
extern "C" void BSScript_CompiledScriptLoader_FreeStringTable(void*);  // 1414aa8c0
extern "C" void* BSFixedString_ctor_b0f90(void*, const char*);  // 140eb0f90
extern "C" void* InputEvent_QUserEvent_7eed0();  // 14017eed0
extern "C" void* BSFixedString_assign_b11e0(void*, void*);  // 140eb11e0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
namespace {
struct TagScope_1414a42c0 {
    unsigned old;  // src: GUESS (medium)
    __forceinline TagScope_1414a42c0(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope_1414a42c0() { core1_tlsAllocTag = old; }
};
struct NameTmp {
    void* h;  // src: GUESS (medium)
    NameTmp(const char* s) {
        BSFixedString_ctor_b0f90(&h, s);
        if (!s) BSFixedString_assign_b11e0(&h, InputEvent_QUserEvent_7eed0());
    }
    ~NameTmp() { BSFixedString_Release((clib::BSFixedString*)&h); }
    operator void*() { return &h; }
};
typedef bool (*OpenFn)(char*, const char*);
typedef void (*CloseFn)(char*);
typedef const char** (*NameFn)(char*);
}
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" void BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayBase_SetAllocSize(void*, void*, unsigned, unsigned, int);  // 140ce0c10
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, int);  // 140ce0a20
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0
extern "C" char BSScrapArrayAllocator_Allocate(void*, unsigned, int);  // 140ce1010
extern "C" char BSScrapArrayAllocator_Reallocate(void*, unsigned, unsigned, int, int, int);  // 140ce10a0
struct CompiledScriptStringTable;
extern "C" void BSScript_Internal_DebugFunctionInfo_ctor(void*);  // 1414a7fa0
extern "C" bool BSScript_Internal_ReadableStringTable_ReadString(CompiledScriptStringTable* strtab, SkyrimScript__Store* store, void* out);  // 1414aaa10
extern "C" bool CompiledScriptLoader_SkipDocString(void*, void*);  // 1414aab30
namespace {
typedef int (*RdFn)(char*, unsigned, void*);
typedef const char** (*NmFn)(char*);
struct R {  // stack DebugFn record (same layout as the heap one)
    unsigned type, pad;
    void *obj, *state, *fn;
    long long a20;
    unsigned* lines;
    unsigned cap, pad2;
    unsigned size, pad3;
    __forceinline R() { BSScript_Internal_DebugFunctionInfo_ctor(this); }
    __forceinline ~R() {
        if (lines) {
            BSScrapArrayAllocator_Deallocate(&a20);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        BSFixedString_Release((clib::BSFixedString*)&fn);
        BSFixedString_Release((clib::BSFixedString*)&state);
        BSFixedString_Release((clib::BSFixedString*)&obj);
    }
};
struct FS {
    void* h;
    __forceinline FS() { BSFixedString_ctor_b1040(this, InputEvent_QUserEvent_7eed0()); }
    __forceinline ~FS() { BSFixedString_Release((clib::BSFixedString*)this); }
};
struct FSCopy {
    void* h;
    __forceinline FSCopy(void* src) { BSFixedString_ctor_b1040(this, src); }
    __forceinline ~FSCopy() { BSFixedString_Release((clib::BSFixedString*)this); }
};
struct Arr {
    long long a;
    long long b;
    unsigned c;
    unsigned pad;
    char sz[8];
    __forceinline Arr() {
        a = 0;
        b = 0;
        c = 0;
        BSTArrayBase_ctor(sz);
    }
};
struct HRec {
    unsigned type, pad;
    FS obj, state, fn;
    Arr arr;
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void*) {}
    __forceinline HRec() { type = 0; }
};
}
#define RDS(s, n, p) (((RdFn)(*(const SkyrimScript__Store_vtbl**)(s))->Read)((char*)(s), (n), (p)))  // class: GUESS (confidence: medium) (read, not recorded)
#define STNAME(s) (((NmFn)(*(const SkyrimScript__Store_vtbl**)(s))->StoreName)((char*)(s)))  // class: GUESS (confidence: medium) (read, not recorded)
#define LOG(m) BSScript_ErrorLogger_PostError_99f20(((Struct_1414a4970_LOG_self*)self)->unk08, *STNAME(((Struct_1414a4970_LOG_self*)self)->unk10), (m), 3)
struct Fn;
extern "C" unsigned char BSScript_CompiledScriptLoader_ReadFunctionData(BSScript__CompiledScriptLoader* loader, const char* const* name, Fn** out);  // 1414a6a50
extern "C" char str_141b267b8[];
extern "C" void CompiledScriptLoader_StringTable_dtor(void*);  // 1409ed3e0
extern "C" void* vtbl_141990e48[];
namespace {
struct RC_1414a4270 {
    void** vt;
    volatile long rc;
};
}
// sub_1414a4910: read string table via sub_1414aa500; on failure log through the object's vtable-provided file name.
struct CompiledScriptStringTable_1414a4910;
namespace {
}
struct Store;
extern "C" char DAT_141b25ee0[];
// Opaque_1414a45c0_store: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414a45c0_store;
namespace {
}
extern "C" bool CompiledScriptLoader_ReadStringIndex_aa930(CompiledScriptStringTable* strtab, void* store, void* out);  // 1414aa930

// sub_1414a40b0  name: BSScript::CompiledScriptLoader::CompiledScriptLoader  // src: LE_MAP (??0CompiledScriptLoader@BSScript@@QAE@AAVErrorLogger@1@_N1@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1414a40b0 -- CompiledScriptLoader constructor(this, ErrorLogger* log, bool loadDebug, bool loadDocstrings): vptr=0x141b25d38,
// +8 logger, +0x10 store = NULL, +0x18 string table, +0x30 version (u16 major/minor, zero until the header is read), +0x32 flags
// (bit0 keep debug info, bit1 keep docstrings).
BSScript__CompiledScriptLoader* BSScript__CompiledScriptLoader::CompiledScriptLoader(void* log /* src: GUESS (high) */, bool loadDebugInfo /* src: GUESS (high) */, bool loadDocstrings /* src: GUESS (high) */) {
    SKD_FN(1414a40b0);
    __assume(this != 0);
    new ((void*)this) Loader(log, loadDebugInfo, loadDocstrings);
    return this;
}

// sub_1414a4130  name: BSScript::CompiledScriptLoader::Clone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::ILoader; the LE vtable of the class has the same number of slots and this function there)
// sub_1414a4130 -- CompiledScriptLoader::Clone (vslot 1): under the TLS alloc-tag 0x17 allocate a new 0x38-byte loader with the same
// logger and flag bits (docstrings only when both bits were set), then share the store (intrusive refcount at store+8).
void* BSScript__CompiledScriptLoader::Clone() {
    SKD_FN(1414a4130);
    BSScript__CompiledScriptLoader* self = this;
    TagScope ts(0x17);  // src: GUESS (low)
    unsigned char f = (self->loadDebugInfo);  // src: GUESS (medium)
    Loader* n = new Loader(self->errorHandler, (f & 1) != 0, (f & 3) == 3);  // src: GUESS (medium)
    RC* s = (RC*)self->scriptStore;  // src: GUESS (medium)
    RC* cur = (RC*)n->store.p;  // src: GUESS (medium)
    if (s != cur) {
        if (s) _InterlockedIncrement(&s->rc);
        n->store.p = s;
        if (cur && _InterlockedExchangeAdd(&cur->rc, -1) == 1) ((PolymorphicObject*)cur)->DeletingDtor(1);
    }
    return n;
}

// sub_1414a42c0  name: BSScript::CompiledScriptLoader::GetClass  // src: FO4_PDB (order: between 1414a4270 and 1414a4620; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 458, here 537)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414a42c0 -- CompiledScriptLoader::Load(this, const char* className, UnlinkedTypes::Object* out) -> bool (vslot 3), the whole
// .pex parse: clear *out, Open the store, ReadHeader, ReadStringTable, ReadDebugInfo, ReadUserFlags, then ReadObjects for the
// named class; always frees the string table and closes the store. Returns true only when every step succeeded and the logger's
// warning (sev 2) and error (sev 3) counters did not move during the load. Runs under TLS alloc-tag 0x17.
bool BSScript__CompiledScriptLoader::Load(const char* name /* src: GUESS (high) */, char* out /* src: GUESS (medium) */) {
    SKD_FN(1414a42c0);
    TagScope_1414a42c0 ts(0x17);  // src: GUESS (medium)  -- restores alloc tag on every exit path
    BSScript__ErrorLogger* log = (BSScript__ErrorLogger*)this->errorHandler;  // src: GUESS (medium)
    unsigned warn0 = log->GetThreadWarningCount();  // src: GUESS (medium)  -- warning counter before load
    unsigned err0 = BSScript_ErrorLogger_GetThreadErrorCount_9a1f0(this->errorHandler);  // src: GUESS (medium)  -- error counter before load
    BSScript_UnlinkedTypes_Object_ClearClassInfo(out);
    char buf[0x400];  // src: GUESS (high)  -- message buffer for error text
    bool ok;  // src: GUESS (high)
    SkyrimScript__Store* store = this->scriptStore;  // src: GUESS (medium)
    if (!store) {
        crt_sprintf_s_18990(buf, 0x400, "Cannot load class \"%s\" without a store", name);
    L3:
        BSScript_ErrorLogger_PostError_99d90(this->errorHandler, buf, 3);
    L4:
        ok = false;
        goto L5;
    }
    if (!store->Open(name)) {
        crt_sprintf_s_18990(buf, 0x400, "Cannot open store for class \"%s\", missing file?", name);
        goto L3;
    }
    if (!this->ReadHeader(out)) goto L4;
    if (!CompiledScriptLoader_ReadStringTable(this->readableStringTable, this->scriptStore, 0)) {  // string table lives inline at +0x18
        SkyrimScript__Store* st = this->scriptStore;  // src: GUESS (medium)
        const char** nm = (const char**)st->StoreName();  // src: GUESS (medium)  -- string table read error name
        BSScript_ErrorLogger_PostError_99f20(this->errorHandler, *nm, "Failed to read string table", 2);
        goto L4;
    }
    if (!this->ReadDebugInfo(out) || !this->ReadUserFlags(out)) goto L4;
    {
        NameTmp nt(name);  // src: GUESS (high)  -- class name as BSFixedString
        if (!BSScript_CompiledScriptLoader_FindObject(this, out, nt)) goto L4;
    }
    ok = true;
L5:
    BSScript_CompiledScriptLoader_FreeStringTable(this->readableStringTable);
    SkyrimScript__Store* storeToClose = this->scriptStore;  // src: GUESS (medium)
    if (storeToClose) storeToClose->Close();
    return ok && BSScript_ErrorLogger_GetThreadErrorCount_9a2d0(this->errorHandler) == warn0 && BSScript_ErrorLogger_GetThreadErrorCount_9a1f0(this->errorHandler) == err0;
}

// sub_1414a4970  name: BSScript::CompiledScriptLoader::ReadDebuggingInfo  // src: LE_MAP (?ReadDebuggingInfo@CompiledScriptLoader@BSScript@@IAE_NAAUObject@UnlinkedTypes@2@@Z, matched by unique string "Error reading debug function instruction count f...")
// sub_1414a4970 -- CompiledScriptLoader::ReadDebugInfo(this, UnlinkedTypes::Object* out) -> bool: u8 "has debug info" flag, then (when set)
// u64 source modification time -> out+0x28, u16 function count and per function {u16 objectName, u16 stateName, u16 functionName
// (string-table indices), u8 function type (< 3), u16 line count, u16 lines[]}. out+0x20 = fileFlag && (loader flags & 1). When the loader
// keeps debug info each function becomes a heap DebugFn record (0x40 bytes: +0 type, +8/+0x10/+0x18 BSFixedStrings, +0x20 line array)
// swapped out of a stack temp and appended to the BSTArray at out+0x30; otherwise the strings are only skipped (sub_1414aab30).
bool BSScript__CompiledScriptLoader::ReadDebugInfo(char* outArg) {
    Struct_1414a4970_out_v* out = (Struct_1414a4970_out_v*)outArg;
    SKD_FN(1414a4970);
    char* self = (char*)this;
    BSScript__CompiledScriptLoader* const self_ = (BSScript__CompiledScriptLoader*)self;
    bool ok = true;
    unsigned char hasDbg = 0;
    unsigned char b;
    unsigned long long srcModTime;  // src: GUESS (high)
    unsigned short raw16;
    volatile unsigned short w;
    SkyrimScript__Store* store;  // src: GUESS (high)
    Struct_1414a4970_dbgArr* dbgArr;  // src: GUESS (medium)
    unsigned count = 0;
    unsigned idx = 0;
    char dbgFlag;  // src: GUESS (medium)
    if (!((int (*)(char*, unsigned int, void*))(*(const BSStorage_vtbl**)((char*)self_->scriptStore))->Read)((char*)self_->scriptStore, 1, &b)) {
        hasDbg = b;
        if (hasDbg && (((Struct_1414a4970_self*)self)->loaderFlags & 1)) {
            dbgFlag = 1;
            goto L7;
        }
    } else {
        out->dbgFlag = 0;
        LOG("Error reading debugging info flag from store.");
        ok = false;
    }
    dbgFlag = 0;
L7:
    out->dbgFlag = dbgFlag;
    ((Struct_1414a4970_out*)out)->sourceModTime = 0;
    dbgArr = (Struct_1414a4970_dbgArr*)out->dbgArr;
    if (((Struct_1414a4970_out*)out)->debugEntries) {
        BSScrapArrayAllocator_Deallocate(dbgArr);
        ((Struct_1414a4970_out*)out)->debugCount = 0;
    }
    if (ok && hasDbg) {
        store = self_->scriptStore;
        if (!RDS(store, 8, &srcModTime)) {
            ((Struct_1414a4970_out*)out)->sourceModTime = srcModTime;
            if (store->swapBytes) ((Struct_1414a4970_out*)out)->sourceModTime = _byteswap_uint64(((Struct_1414a4970_out*)out)->sourceModTime);
        } else {
            LOG("Error reading debug source modification time from store.");
            ok = false;
        }
        unsigned short fnCount = 0;  // src: GUESS (high)
        w = 0;
        if (ok) {
            store = self_->scriptStore;
            if (!RDS(store, 2, &raw16)) {
                fnCount = raw16;
                w = raw16;
                if (store->swapBytes) {
                    w = _rotr16(w, 8);
                    fnCount = w;
                }
            } else {
                LOG("Error reading debug function count from store.");
                ok = false;
            }
        }
        if (((Struct_1414a4970_self*)self)->loaderFlags & 1) {
            void* fn[2];
            fn[0] = vtbl_1417efb40;
            fn[1] = dbgArr;
            BSTArrayBase_SetAllocSize(&dbgArr->count, fn, dbgArr->capacity, fnCount, 8);
            fn[0] = vtbl_1417e1408;
        }
        count = fnCount;
        if (ok) {
            for (;;) {
                if (idx >= count) return ok;
                R rec;
                unsigned short lines16;
                unsigned lineCount;
                unsigned short cnt16;
                unsigned char ftype;
                const char* msg;
                if (((Struct_1414a4970_self*)self)->loaderFlags & 1) {
                    if (!BSScript_Internal_ReadableStringTable_ReadString((CompiledScriptStringTable*)((Struct_1414a4970_self*)self)->stringTable, self_->scriptStore, &rec.obj)) {
                        LOG("Error reading debug function object name from store.");
                        ok = false;
                    }
                    if (ok && !BSScript_Internal_ReadableStringTable_ReadString((CompiledScriptStringTable*)((Struct_1414a4970_self*)self)->stringTable, self_->scriptStore, &rec.state)) {
                        LOG("Error reading debug function state name from store.");
                        ok = false;
                    }
                    if (ok && !BSScript_Internal_ReadableStringTable_ReadString((CompiledScriptStringTable*)((Struct_1414a4970_self*)self)->stringTable, self_->scriptStore, &rec.fn)) {
                        LOG("Error reading debug function name from store.");
                        ok = false;
                    }
                    if (!ok) goto L41;
                } else if (!(CompiledScriptLoader_SkipDocString(((Struct_1414a4970_self*)self)->stringTable, self_->scriptStore) && CompiledScriptLoader_SkipDocString(((Struct_1414a4970_self*)self)->stringTable, self_->scriptStore) &&
                             CompiledScriptLoader_SkipDocString(((Struct_1414a4970_self*)self)->stringTable, self_->scriptStore))) {
                    ok = false;
                    msg = "Error skipping debug information.";
                    goto Llog;
                }
                if (!((int (*)(char*, unsigned int, void*))(*(const BSStorage_vtbl**)((char*)self_->scriptStore))->Read)((char*)self_->scriptStore, 1, &ftype) && ftype < 3) {
                    ok = true;
                    rec.type = ftype;
                    cnt16 = 0;
                    w = 0;
                    store = self_->scriptStore;
                    if (!RDS(store, 2, &raw16)) {
                        cnt16 = raw16;
                        w = raw16;
                        if (store->swapBytes) {
                            w = _rotr16(w, 8);
                            cnt16 = w;
                        }
                    } else {
                        LOG("Error reading debug function instruction count from store.");
                        ok = false;
                    }
                    goto L46;
                }
                ok = false;
                msg = "Error reading debug function type from store.";
            Llog:
                BSScript_ErrorLogger_PostError_99f20(self_->errorHandler, *STNAME((char*)self_->scriptStore), msg, 3);
            L41:
                cnt16 = 0;
                w = 0;
            L46:
                lineCount = cnt16;
                if (((Struct_1414a4970_self*)self)->loaderFlags & 1) {
                    if (!lineCount || lineCount == rec.size || lineCount <= rec.cap ||
                        (rec.cap ? BSScrapArrayAllocator_Reallocate(&rec.a20, lineCount, rec.size, 0, 0, 4) : BSScrapArrayAllocator_Allocate(&rec.a20, lineCount, 4)))
                        rec.size = lineCount;
                }
                {
                    unsigned j = 0;
                    if (ok) {
                        do {
                            if (j >= lineCount) break;
                            lines16 = 0;
                            store = self_->scriptStore;
                            w = 0;
                            if (!RDS(store, 2, &raw16)) {
                                lines16 = raw16;
                                w = raw16;
                                if (store->swapBytes) {
                                    w = _rotr16(w, 8);
                                    lines16 = w;
                                }
                            } else {
                                LOG("Error reading debug instruction line number from store.");
                                ok = false;
                            }
                            if (((Struct_1414a4970_self*)self)->loaderFlags & 1) rec.lines[j] = lines16;
                            ++j;
                        } while (ok);
                        dbgArr = (Struct_1414a4970_dbgArr*)out->dbgArr;
                    }
                }
                if (((Struct_1414a4970_self*)self)->loaderFlags & 1) {
                    HRec* h = new HRec;
                    {
                        unsigned t = h->type;
                        h->type = rec.type;
                        rec.type = t;
                    }
                    {
                        FSCopy tmp(&rec.obj);
                        BSFixedString_assign_b11e0(&rec.obj, &h->obj);
                        BSFixedString_assign_b11e0(&h->obj, &tmp);
                    }
                    {
                        FSCopy tmp(&rec.state);
                        BSFixedString_assign_b11e0(&rec.state, &h->state);
                        BSFixedString_assign_b11e0(&h->state, &tmp);
                    }
                    {
                        FSCopy tmp(&rec.fn);
                        BSFixedString_assign_b11e0(&rec.fn, &h->fn);
                        BSFixedString_assign_b11e0(&h->fn, &tmp);
                    }
                    {
                        unsigned t = rec.size;
                        rec.size = ((Struct_1414a4970_h*)h)->lineCount;
                        ((Struct_1414a4970_h*)h)->lineCount = t;
                    }
                    {
                        long long t = rec.a20;
                        rec.a20 = h->arr.a;
                        h->arr.a = t;
                    }
                    {
                        unsigned* t = rec.lines;
                        rec.lines = (unsigned*)h->arr.b;
                        h->arr.b = (long long)t;
                    }
                    {
                        unsigned t = rec.cap;
                        rec.cap = h->arr.c;
                        h->arr.c = t;
                    }
                    void* fn[2];
                    fn[0] = vtbl_1417efb40;
                    fn[1] = dbgArr;
                    unsigned ni = BSTArrayBase_AddUninitialized(&dbgArr->count, fn, dbgArr->capacity, 8);
                    fn[0] = vtbl_1417e1408;
                    if (ni != 0xFFFFFFFF) ((HRec**)dbgArr->entries)[ni] = h;
                }
                ++idx;
                if (!ok) return ok;
            }
        }
    }
    return ok;
}

// sub_1414a69c0  name: CompiledScriptLoader::LoadFunctionByName  // src: GUESS (confidence: medium) (looks up name in string table, logs error on miss, otherwise calls ReadFunction)
// sub_1414a69c0: resolve function name via store; on failure log error and return false, else load via sub_1414a6a50.
bool BSScript__CompiledScriptLoader::LoadFunctionByName(char* arsName /* name src: FO4_PDB */, char* arpResult /* name src: FO4_PDB */) {
    SKD_FN(1414a69c0);
    Struct_1414a69c0_nameEntry* nameEntry;  // src: GUESS (low)
    // Name lookup failed: report the error through the store's vtable entry.
    if (!BSScript_Internal_ReadableStringTable_ReadString((CompiledScriptStringTable*)&this->readableStringTable, this->scriptStore, arsName)) {
        nameEntry = (Struct_1414a69c0_nameEntry*)(char**)this->scriptStore->StoreName();
        BSScript_ErrorLogger_PostError_99f20(this->errorHandler, (char*)nameEntry->name, str_ErrorReadingFunctionNameFromStore, 3);
        return false;
    }
    if (BSScript_CompiledScriptLoader_ReadFunctionData(this, (const char* const*)arsName, (Fn**)arpResult))
        return true;
    return false;
}

// sub_1414a85e0  name: BSScript::CompiledScriptLoader::~CompiledScriptLoader  // src: GUESS (confidence: high) (deleting-destructor shape: releases string table and refcounted store, resets vptr, conditionally fr)
// sub_1414a85e0 -- BSScript::CompiledScriptLoader deleting destructor (vslot 0): destroy the string table (+0x18),
// release the intrusive-refcounted IStore (+0x10), reset the vptr to the ILoader base vftable, and free 0x38 bytes
// when bit0 of the flags argument is set. Returns this.
BSScript__CompiledScriptLoader* BSScript__CompiledScriptLoader::Destruct_1414a85e0(unsigned flags /* src: GUESS (high) */) {
    SKD_FN(1414a85e0);
    CompiledScriptLoader_StringTable_dtor(this->readableStringTable);
    SkyrimScript__Store* store = this->scriptStore;  // src: GUESS (medium) refcounted store at +0x10
    if (store && _InterlockedExchangeAdd((volatile long*)&*(int*)&store->_refCount, -1) == 1)
        ((PolymorphicObject*)store)->DeletingDtor(1);
    *(void***)this = vtbl_141990e48;
    if (flags & 1)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_1414a4270  name: BSScript::CompiledScriptLoader::SetScriptStore  // src: FO4_PDB (order: between 1414a39c0 and 1414a4620; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 52, here 60)
// sub_1414a4270 -- CompiledScriptLoader::SetStore (vslot 2): replace the intrusive-refcounted IStore* at +0x10 with *s
// (addref the new one, release the old one through its deleting dtor when the count reaches 0).
void BSScript__CompiledScriptLoader::SetScriptStore_1414a4270(void* s__p) {
    SKD_FN(1414a4270);
    RC_1414a4270** s /* src: GUESS (medium) */ = (RC_1414a4270**)s__p;
    RC_1414a4270* n = *s;  // src: GUESS (medium) new store pointer taken from *s
    RC_1414a4270* cur = (RC_1414a4270*)this->scriptStore;  // src: GUESS (high) current store at +0x10
    if (n != cur) {
        if (n) _InterlockedIncrement(&n->rc);
        this->scriptStore = (SkyrimScript__Store*)n;  // store the new IStore* at +0x10
        if (cur && _InterlockedExchangeAdd(&cur->rc, -1) == 1) ((PolymorphicObject*)cur)->DeletingDtor(1);
    }
}

// sub_1414a4910  name: BSScript::CompiledScriptLoader::ReadStringTable  // src: LE_MAP (?ReadStringTable@CompiledScriptLoader@BSScript@@IAE_NXZ, matched by call graph: the one unmatched caller of a matched callee)
// sub_1414a4910: read string table via sub_1414aa500; on failure log through the object's vtable-provided file name.
bool BSScript__CompiledScriptLoader::ReadStringTable() {
    SKD_FN(1414a4910);
    BSScript__CompiledScriptLoader* self /* src: GUESS (medium) */ = this;
    bool ok = ((bool (*)(CompiledScriptStringTable_1414a4910* strtab, void* store, int mode))CompiledScriptLoader_ReadStringTable)((CompiledScriptStringTable_1414a4910*)&self->readableStringTable, self->scriptStore, 0);  // src: GUESS (medium)
    if (!ok) {
        // on failure, ask the store's vtable for its file name and log it
        Store* store = (Store*)self->scriptStore;  // src: GUESS (medium)
        const char** fileName = (*(const char** (**)(void*))(*(char**)store + 0x40))(store);  // src: GUESS (medium)
        ((void (*)(void* self, const char* file, const char* msg, unsigned int sev))BSScript_ErrorLogger_PostError_99f20)(self->errorHandler, *fileName, str_FailedToReadStringTable, 2);
    }
    return ok;  // src: GUESS (low)
}

// sub_1414a45c0  name: BSScript::CompiledScriptLoader::ReadDocString  // src: FO4_PDB (?ReadDocString@CompiledScriptLoader@BSScript@@IEAA_NAEAVBSFixedString@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 10.4, 2.5 above the next one)
// Dispatches on (self->+0x32 & 3): tail-call to sub_1414aa930 when 3, else resolve via sub_1414aab30 and sub_140eb11e0.
bool BSScript__CompiledScriptLoader::ReadDocString(char** out /* src: GUESS (low) */) {
    SKD_FN(1414a45c0);
    BSScript__CompiledScriptLoader* self = this;
    Opaque_1414a45c0_store* store = (Opaque_1414a45c0_store*)self->scriptStore;  // src: GUESS (medium)
    CompiledScriptStringTable* strtab = (CompiledScriptStringTable*)(&self->readableStringTable);  // src: GUESS (medium)
    if ((self->loadDebugInfo & 3) == 3)
        return CompiledScriptLoader_ReadStringIndex_aa930(strtab, store, out);
    // Known as SkipDocString; its return value is passed back to the caller.
    bool docSkipped = ((bool (*)(CompiledScriptStringTable* strtab, void* store))CompiledScriptLoader_SkipDocString)(strtab, store);  // src: GUESS (low)
    char** fixedName = (char**)((void* (*)())InputEvent_QUserEvent_7eed0)();  // src: GUESS (low)
    BSFixedString_assign_b11e0(out, fixedName);
    return docSkipped;  // src: GUESS (low)
}
