// Precipitation__OcclusionMapData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Precipitation__OcclusionMapData.h
#include "types/Precipitation__OcclusionMapData.h"
#include "types/BSShaderAccumulator.h"
#include "types/BSGeometryListCullingProcess.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/BSCullingProcess.h"
#include "types/NiCamera.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_14040ffe0_unk48: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14040ffe0_unk48 {
    unsigned char _pad_0[0x12C];
    unsigned char unk12C[0x1];          // 12C  src: SHAPE (embedded object: address only)
    unsigned char unk12D[0x23];         // 12D  src: SHAPE (embedded object: address only)
    int unk150;                         // 150
};
static_assert(sizeof(Struct_14040ffe0_unk48) == 0x154, "Struct_14040ffe0_unk48 layout");
}
namespace {
// Struct_14040ffe0_unk50: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14040ffe0_unk50 {
    unsigned char _pad_0[0x11C];
    unsigned char unk11C[0x3];          // 11C  src: SHAPE (embedded object: address only)
    unsigned char unk11F[0x1];          // 11F  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14040ffe0_unk50) == 0x120, "Struct_14040ffe0_unk50 layout");
}
namespace {
// Struct_14040ffe0_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of Precipitation::OcclusionMapData at the same offsets
struct Struct_14040ffe0_holder {
    unsigned char _pad_0[0x40];
    void* camera;                        // 40
    void* accumulator;                        // 48
    void* cullingProcess;                        // 50
};
static_assert(sizeof(Struct_14040ffe0_holder) == 0x58, "Struct_14040ffe0_holder layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
struct BSCullingProcess;
struct MemoryManager;
extern "C" char DAT_141868af8[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" unsigned char BSCullingProcess_ReserveObjectArray(BSCullingProcess* self);

// sub_14040ffe0  name: Precipitation::OcclusionMapData::OcclusionMapData  // src: FO4_PDB (??0OcclusionMapData@Precipitation@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 8.4)
void** Precipitation__OcclusionMapData::OcclusionMapData() {
    SKD_FN(14040ffe0);
    Struct_14040ffe0_holder* holder /* src: GUESS (medium) */ = (Struct_14040ffe0_holder*)this;
    holder->camera = 0;
    holder->accumulator = 0;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // +0x40 slot: NiCamera allocated and refcounted
    NiCamera* camera = (NiCamera*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x188, 0, false);  // src: GUESS (medium)
    if (camera)
        camera = camera->Construct();
    NiRefObject* oldCamera = (NiRefObject*)holder->camera;  // src: GUESS (medium)
    if ((volatile int*)oldCamera != (volatile int*)camera) {
        if (camera)
            _InterlockedIncrement((volatile long*)&camera->_refCount);
        holder->camera = camera;
        if (oldCamera && _InterlockedExchangeAdd((volatile long*)&oldCamera->_refCount, -1) == 1)
            oldCamera->DeleteThis();
    }
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // +0x48 slot: BSShaderAccumulator (ctor = sub_14151dea0)
    BSShaderAccumulator* accumulator = (BSShaderAccumulator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x180, 0, false);  // src: GUESS (medium)
    if (accumulator)
        accumulator = accumulator->Construct(0x63);
    NiRefObject* oldAccumulator = (NiRefObject*)holder->accumulator;  // src: GUESS (medium)
    if ((volatile int*)oldAccumulator != (volatile int*)accumulator) {
        if (accumulator)
            _InterlockedIncrement((volatile long*)&accumulator->_refCount);
        holder->accumulator = accumulator;
        if (oldAccumulator && _InterlockedExchangeAdd((volatile long*)&oldAccumulator->_refCount, -1) == 1)
            oldAccumulator->DeleteThis();
    }
    ((Struct_14040ffe0_unk48*)holder->accumulator)->unk150 = 0x1C;
    *((char*)((Struct_14040ffe0_unk48*)holder->accumulator)->unk12C) = 0;
    *((char*)((Struct_14040ffe0_unk48*)holder->accumulator)->unk12D) = 0;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // +0x50 slot: culling object, 0x30200 bytes, plain pointer (not refcounted)
    BSGeometryListCullingProcess* mem = (BSGeometryListCullingProcess*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30200, 0, false);  // src: GUESS (medium)
    BSGeometryListCullingProcess* cullingProcess = mem;  // src: GUESS (medium)
    if (mem) {
        mem->Construct(0);
        *(void**)cullingProcess = BSGeometryListCullingProcess_vftable;
        cullingProcess->appendLightState = 0;
        cullingProcess->Reset();
        BSCullingProcess_ReserveObjectArray(cullingProcess);
    } else {
        cullingProcess = 0;
    }
    holder->cullingProcess = cullingProcess;
    cullingProcess->recurseToGeometry = 0;
    *((char*)((Struct_14040ffe0_unk50*)holder->cullingProcess)->unk11F) = 0;
    *((char*)((Struct_14040ffe0_unk50*)holder->cullingProcess)->unk11C) = 0;
    return (void**)holder;  // src: GUESS (low)
}
