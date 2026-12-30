// name: BSScript::CompiledScriptLoader::ReadFunctionData  // src: LE_MAP (?ReadFunctionData@CompiledScriptLoader@BSScript@@IAE_NABVBSFixedStringCI@@AAPAVFunction@UnlinkedTypes@2@@Z, matched by unique string "Native function"%s" cannot have locals")
// sub_1414a6a50 -- CompiledScriptLoader::ReadFunction(loader, const char* const* name, Function** out).
// Reads one function body into a stack UnlinkedTypes::Function (sub_1414dac00), warns (severity 2) when a native function
// declares locals or code, then moves the result into a fresh heap Function (0xF0 bytes: 8-byte allocator header + 0xE8 body).
// On a read failure *out = NULL.  Returns the read result.
#include "types/MemoryManager.h"
#include "types/SkyrimScript__Store.h"
#include "types/BSScript__CompiledScriptLoader.h"
#include "pex4_common.h"
#include "global_names.h"  // global names
struct BSStorage;
struct CompiledScriptStringTable;

namespace {
// Struct_1414a6a50_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414a6a50_b {
    unsigned char _pad_0[0x78];
    unsigned int localCount;  // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x2C];
    unsigned int instructionCount;  // A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a6a50_b) == 0xAC, "Struct_1414a6a50_b layout");
}
extern "C" void* BSScript_UnlinkedTypes_Function_ctor(void*);  // 1414a1170: UnlinkedTypes::Function ctor (returns this)
extern "C" void BSScript_UnlinkedTypes_Function_Swap(void*, void*);  // 1414a97b0: Function move/assign (dst, src)
extern "C" void BSScript_UnlinkedTypes_InstructionStream_dtor(void*);  // 1414d7400: InstructionStream dtor
extern "C" void BSTArray_Clear_ba870(void*);  // 1403ba870: BSTArray<BSFixedString> clear
extern "C" bool BSScript_UnlinkedTypes_Function_ReadFromStorage(void* fn, CompiledScriptStringTable* strtab, const BSStorage* store, unsigned char major, unsigned char minor, bool z, bool docs, const char* storeName, void* logger);  // 1414dac00
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990: sprintf_s
extern "C" void BSScript_ErrorLogger_PostError_99f20(void* logger, const char* scriptName, const char* msg, unsigned int sev);  // 141499f20
namespace {
struct Fn {  // UnlinkedTypes::Function (body 0xE8)
    char b[0xE8];
    Fn() { BSScript_UnlinkedTypes_Function_ctor(this); }
    ~Fn() {
        BSScript_UnlinkedTypes_InstructionStream_dtor(b + 0xA0);
        BSTArray_Clear_ba870(b + 0x80);
        BSTArray_Clear_ba870(b + 0x60);
        BSTArray_Clear_ba870(b + 0x40);
        BSTArray_Clear_ba870(b + 0x20);
        BSFixedString_Release(b + 8);
        BSFixedString_Release(b);
    }
    static void* operator new(unsigned long long) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium) memory manager heap handle
        void** hdr = (void**)ScrapHeap_Allocate(heap, 0xF0, 8);  // src: GUESS (medium) allocation with 8-byte header
        if (hdr) *hdr++ = heap;
        return hdr;  // src: GUESS (low)
    }
    static void* operator new(unsigned long long, void* p) { return p; }
    static void operator delete(void* p) {
        char* blk = (char*)p - 8;  // src: GUESS (high) start of allocator header
        ScrapHeap_Deallocate(*(void**)blk, blk);
    }
};
typedef const char* (*GetNameFn)(void*);
}
extern "C" unsigned char sub_1414a6a50(BSScript__CompiledScriptLoader* self, const char* const* name /* src: GUESS (high) */, Fn** outFn /* src: GUESS (high) */) {
    Fn tmp;  // src: GUESS (medium) stack UnlinkedTypes::Function read target
    SkyrimScript__Store* store = self->scriptStore;
    const char** sname = (const char**)store->StoreName();  // src: GUESS (low) store name slot
    unsigned char readOk = BSScript_UnlinkedTypes_Function_ReadFromStorage(&tmp, (CompiledScriptStringTable*)self->readableStringTable, (const BSStorage*)self->scriptStore, self->majorVersion,  // src: GUESS (low)
                                                                           self->minorVersion, 0, (self->loadDebugInfo & 3) == 3,
                                                                           *sname, self->errorHandler);  // src: GUESS (medium) read result
    if (readOk) {
        char msg[0x400];  // src: GUESS (medium) warning text buffer
        if (tmp.b[0x10]) {
            if (((Struct_1414a6a50_b*)tmp.b)->localCount > 0) {
                crt_sprintf_s_18990(msg, 0x400, "Native function\"%s\" cannot have locals", *name);
                SkyrimScript__Store* store2 = self->scriptStore;  // src: GUESS (low) store reloaded for name lookup
                const char** scriptName2 = (const char**)store2->StoreName();  // src: GUESS (low) script name
                BSScript_ErrorLogger_PostError_99f20(self->errorHandler, *scriptName2, msg, 2);
            }
            if (((Struct_1414a6a50_b*)tmp.b)->instructionCount > 0) {
                crt_sprintf_s_18990(msg, 0x400, "Native function \"%s\" cannot have code", *name);
                SkyrimScript__Store* store2 = self->scriptStore;  // src: GUESS (low) store reloaded for name lookup
                const char** scriptName2 = (const char**)store2->StoreName();  // src: GUESS (low) script name
                BSScript_ErrorLogger_PostError_99f20(self->errorHandler, *scriptName2, msg, 2);
            }
        }
        Fn* fn = new Fn;  // src: GUESS (medium) heap copy of the result
        *outFn = fn;
        BSScript_UnlinkedTypes_Function_Swap(fn, &tmp);
    } else {
        *outFn = 0;
    }
    return readOk;  // src: GUESS (low)
}
