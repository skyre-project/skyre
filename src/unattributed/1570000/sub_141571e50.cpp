// name: QueryAndReleaseTempObject  // src: GUESS (confidence: low) (allocates 16-byte temp via MemoryManager, queries vtable result, then virtual-releases it with delet)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141571e50: fetch singleton, query vtable result into local, then virtual release.
#include "types/UnitTest_BSStreamParserData.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct Out {
    long long a;
    long long b;
    long long c;
    int d;
};
}

extern "C" __declspec(safebuffers) long long sub_141571e50() {
    volatile long long unusedState = 0;
    volatile int unusedFlags = 0;
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        UnitTest_BSStreamParserData* streamParserData = (UnitTest_BSStreamParserData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);
        UnitTest_BSStreamParserData* parserData = streamParserData ? streamParserData->Construct() : nullptr;
        // splitlocal_fix: retail stack record rsp+0x60..0x168 {v11 +0x0, v12 +0x100} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v11[0x0 + 0x110];
        using slf_v11_t0 = char;
        slf_v11_t0& outValue = *reinterpret_cast<slf_v11_t0*>(slf_v11 + 0x0 + 0x0);
        static_assert(sizeof(slf_v11_t0) <= 0x100, "splitlocal_fix: v11 overruns its retail slot");
        using slf_v11_t1 = char*;
        slf_v11_t1& outPointer = *reinterpret_cast<slf_v11_t1*>(slf_v11 + 0x0 + 0x100);
        static_assert(sizeof(slf_v11_t1) <= 0x8, "splitlocal_fix: v12 overruns its retail slot");
        outPointer = nullptr;
        UnitTest_BSStreamParserData* testObject = parserData;
        s64 testCount = 0;
        outValue = 0;
        void* testCase = ((void* (*)(void*))(*(UnitTest_BSStreamParserData_vtbl**)parserData)->GetStream)(parserData);
        if (testCase) {
            Out out = {0, 0, 0, 0};
            (*(void (**)(void*, Out*))(*(char**)testCase + 0x20))(testCase, &out);
            testCount = (unsigned int)out.b;
        }
        outPointer = &outValue;
        ((void (*)(void*))(*(UnitTest_BSStreamParserData_vtbl**)testObject)->Begin)(testObject);
        long long result = ((long long (*)(void*))(*(UnitTest_BSStreamParserData_vtbl**)testObject)->End)(testObject);
        outPointer = nullptr;
        (void)unusedState;
        (void)unusedFlags;
        (void)testCount;
        if (testObject)
            return (*(long long (**)(void*, int))(*(char**)testObject))(testObject, 1);
        return result;
    } catch (...) {
        throw;
    }
}
