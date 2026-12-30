// name: hkpMoppUtility::buildCodeInternal  // src: LE_MAP (?buildCodeInternal@hkpMoppUtility@@KAPAVhkpMoppCode@@AAVhkpMoppMediator@@PBVhkpShapeContainer@@ABVhkpMoppCompilerInput@@PAV?$hkArray@UhkpMoppCodeReindexedTerminal@@UhkContainerHeapAllocator@@@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructs sub_1410ec770 (Havok cloth/physics simulation setup and step execution)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/Struct_1410ec6c0.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" float sub_1410ec640(char* a);
extern "C" __m128* hkVector4_Copy(char* source, void* dest);  // 1410ec660
extern "C" float sub_1410ec690(char* a);
extern "C" float sub_1410ec6b0(char* a);
extern "C" __int64 hkArrayBase_insertAt(int a1, int allocator, int index, __int64 a4, int numToInsert);  // 1410eca60
extern "C" char* sub_1411173e0(char* a, int a2);
extern "C" void InitPresetParameterBlock(void* self, int mode);  // 141117520
extern "C" char* hkpMoppCompiler_ctor(char* self, int a2);  // 141117570
extern "C" void EmptyFunction_175e0(void* a1);  // 1411175e0
extern "C" void sub_1411175f0(void* dst, void* src);
extern "C" void sub_141117610(void* dst, void* src);
extern "C" void sub_141117630(void* target, void* a2);
extern "C" unsigned int hkpMoppCompiler_calculateRequiredBufferSize(void* self, void* a2);  // 141117670
extern "C" void* hkpMoppCompiler_compile(void* self, void* a2, void* a3, unsigned int a4);  // 1411176b0

extern "C" __m128 DAT_141a97230;
extern "C" float DAT_141b5bdf8;
extern "C" float DAT_141b5be14;
extern "C" void* DAT_1420bce08;
extern "C" unsigned int DAT_14325a844;
extern "C" void* DAT_14325a898;

namespace {
struct Local30 {
    float f0;
    unsigned int u4;
    unsigned int u8;
    unsigned int uc;
    float f10;
    unsigned char b14;
    unsigned char pad[11];
};

struct Local50 {
    int i0;
    int pad4;
    void* p8;
    int i10;
    int i14;
    void* p18;
    int i20;
    int i24;
    void* p28;
    int i30;
    int pad34;
};

struct Local90 {
    float f0;
    float f4;
    float f8;
    int padC;
    __m128 v10;
    int i20;
    unsigned char b24;
    unsigned char pad25[11];
};

struct LocalC0 {
    void* p0;
    void* p8;
    char pad[0x60];
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1410ec770(void* mediator, void* shapeContainer, Struct_1410ec6c0* moppInput, void* reindexInfo) {
    LocalC0 localC;
    alignas(16) Local30 local;
    Local90 fitParams;
    Local50 assemblerState;
    unsigned char isChunked;

    (void)shapeContainer;
    hkpMoppCompiler_ctor((char*)&localC, 0);
    sub_1411173e0((char*)&local, 0);

    local.f0 = 1.0f;
    if (moppInput->unk1C == 0 || moppInput->unk1E != 0) {
        local.f10 = 0.0f;
    }
    sub_141117610(&localC, &local);

    unsigned char usesReindexing = (moppInput->unk1F != 0) ? 1 : 0;
    fitParams.f0 = kFloat_0p5_copy3;
    if (moppInput->unk1E != 0) {
        usesReindexing = 0;
    }
    fitParams.f4 = kFloat_0p2_copy3;
    fitParams.f8 = 1.0f;
    fitParams.i20 = 5;
    fitParams.v10 = kVec4_0p2_0p2_0p05_0;
    fitParams.b24 = 1;

    fitParams.f0 = sub_1410ec690((char*)moppInput);
    fitParams.f4 = sub_1410ec6b0((char*)moppInput);
    fitParams.f8 = sub_1410ec640((char*)moppInput);
    fitParams.v10 = *hkVector4_Copy((char*)moppInput, &local);
    fitParams.b24 = usesReindexing;
    sub_141117630(&localC, &fitParams);

    InitPresetParameterBlock(&local, 0);
    if (moppInput->unk1D != 0) {
        local.u8 = 0x32;
    } else {
        *(uint64_t*)&local.u4 = 0;
    }
    local.uc = 5;
    local.b14 = usesReindexing;
    sub_1411175f0(&localC, &local);

    unsigned int bufferSize = hkpMoppCompiler_calculateRequiredBufferSize(&localC, mediator);
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* tls_obj = tls->temp;
    void* mopBuffer = (*(void*(__fastcall**)(void*, unsigned int))(*(char**)tls_obj + 0x8))(tls_obj, bufferSize);

    assemblerState.i0 = 0x200;
    if (moppInput->unk1E != 0) {
        localC.p8 = &assemblerState;
    }
    assemblerState.p8 = nullptr;
    assemblerState.i10 = 0;
    assemblerState.i14 = 0x80000000;
    assemblerState.p18 = nullptr;
    assemblerState.i20 = 0;
    assemblerState.i24 = 0x80000000;
    assemblerState.p28 = nullptr;
    assemblerState.i30 = 0x14;

    void* g898 = hkSingleton_hkError_s_instance;
    (*(void(__fastcall**)(void*, unsigned char*, unsigned int))(*(char**)g898 + 0x28))(g898, &isChunked, 0x7dd65995);

    g898 = hkSingleton_hkError_s_instance;
    (*(void(__fastcall**)(void*, unsigned int, unsigned int))(*(char**)g898 + 0x20))(g898, 0x7dd65995, 0);

    void* result = hkpMoppCompiler_compile(&localC, mediator, mopBuffer, bufferSize);

    g898 = hkSingleton_hkError_s_instance;
    (*(void(__fastcall**)(void*, unsigned int, unsigned int))(*(char**)g898 + 0x20))(g898, 0x7dd65995, isChunked);

    if (reindexInfo) {
        ((void(__fastcall*)(void*, void*, int, void*, int)) & hkArrayBase_insertAt)(reindexInfo, &hkContainerHeapAllocator_s_alloc, 0, assemblerState.p8, assemblerState.i10);
    }

    tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    tls_obj = tls->temp;
    (*(void(__fastcall**)(void*, void*, unsigned int))(*(char**)tls_obj + 0x10))(tls_obj, mopBuffer, bufferSize);

    assemblerState.i20 = 0;
    if (assemblerState.i24 >= 0) {
        (*(void(__fastcall**)(void*, void*, unsigned int))((char*)hkContainerHeapAllocator_s_alloc + 0x20))(&hkContainerHeapAllocator_s_alloc, assemblerState.p18, (assemblerState.i24 & 0x3fffffff) << 4);
    }
    assemblerState.p18 = nullptr;
    assemblerState.i24 = 0x80000000;

    assemblerState.i10 = 0;
    if (assemblerState.i14 >= 0) {
        (*(void(__fastcall**)(void*, void*, unsigned int))((char*)hkContainerHeapAllocator_s_alloc + 0x20))(&hkContainerHeapAllocator_s_alloc, assemblerState.p8, (assemblerState.i14 & 0x3fffffff) << 3);
    }
    assemblerState.p8 = nullptr;
    assemblerState.i14 = 0x80000000;

    EmptyFunction_175e0(&localC);
    return result;
}
