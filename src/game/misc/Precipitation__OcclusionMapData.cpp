// Precipitation__OcclusionMapData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Precipitation__OcclusionMapData.h
#include "types/Precipitation__OcclusionMapData.h"
#include "types/BSShaderAccumulator.h"
#include "types/BSGeometryListCullingProcess.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/BSCullingProcess.h"
#include "types/NiCamera.h"
#include "types/_nested.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct BSCullingProcess;
struct MemoryManager;
extern "C" char DAT_141868af8[];
extern "C" unsigned char BSCullingProcess_ReserveObjectArray(BSCullingProcess* self);

// sub_14040ffe0  name: Precipitation::OcclusionMapData::OcclusionMapData  // src: FO4_PDB (??0OcclusionMapData@Precipitation@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 8.4)
void** Precipitation__OcclusionMapData::OcclusionMapData() {
    SKD_FN(14040ffe0);
    clib::Precipitation__OcclusionMapData* holder /* src: GUESS (medium) */ = (clib::Precipitation__OcclusionMapData*)this;
    holder->camera = 0;
    holder->accumulator = 0;
    // +0x40 slot: NiCamera allocated and refcounted
    NiCamera* camera = (NiCamera*)MemoryManager::Instance().Allocate(0x188, 0, false);  // src: GUESS (medium)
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
    // +0x48 slot: BSShaderAccumulator (ctor = sub_14151dea0)
    BSShaderAccumulator* accumulator = (BSShaderAccumulator*)MemoryManager::Instance().Allocate(0x180, 0, false);  // src: GUESS (medium)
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
    ((BSShaderAccumulator*)holder->accumulator)->renderMode = 0x1C;
    *((char*)&((BSShaderAccumulator*)holder->accumulator)->drawDecals) = 0;
    *((char*)&((BSShaderAccumulator*)holder->accumulator)->drawBlendedDecals) = 0;
    // +0x50 slot: culling object, 0x30200 bytes, plain pointer (not refcounted)
    BSGeometryListCullingProcess* mem = (BSGeometryListCullingProcess*)MemoryManager::Instance().Allocate(0x30200, 0, false);  // src: GUESS (medium)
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
    *((char*)&((BSGeometryListCullingProcess*)holder->cullingProcess)->doCustomCullPlanes) = 0;
    *((char*)&((BSGeometryListCullingProcess*)holder->cullingProcess)->cameraRelatedUpdates) = 0;
    return (void**)holder;  // src: GUESS (low)
}
