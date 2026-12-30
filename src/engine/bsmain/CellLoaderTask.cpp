// CellLoaderTask: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CellLoaderTask.h
#include "types/TESDataHandler.h"
#include "types/SynchronizedPriorityQueue.h"
#include "types/TESObjectLAND.h"
#include "types/TESWorldSpace.h"
#include "types/TES.h"
#include "types/TESObjectCELL.h"
#include "types/CellLoaderTask.h"
#include <intrin.h>
#include "types/IOManager.h"
#include "types/NiNode.h"
#include "types/BSTask.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/ExteriorCellLoader.h"
#include "global_names.h"  // global names

namespace {
// Struct_1402a12e0_result: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402a12e0_result {
    unsigned char _pad_0[0x45];
    char autoWaterLoaded;  // 45  src: GUESS (low) (field of TESObjectCELL)
};
static_assert(sizeof(Struct_1402a12e0_result) == 0x46, "Struct_1402a12e0_result layout");
}
struct TESDataHandler;
extern "C" long long TESObjectLAND_DrawLandBorder(TESObjectLAND* obj, unsigned edx, unsigned r8);  // 1402ac260
extern "C" float TESObjectCELL_GetExteriorWaterHeight(TESObjectCELL* cell);  // 1402bee00
extern "C" TESObjectCELL* TESWorldSpace_LoadCell(TESWorldSpace* owner, unsigned edx, unsigned r8);  // 14030d0e0
extern "C" void BGSAutoWater_GeneratePlaceableWaterForCell(void* mgr, TESObjectCELL* obj, unsigned char b);  // 1405210d0
extern "C" void TESObjectCELL_QueueReferences(char* self, bool b);  // 1402bf910
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" TES* DAT_1432303b8;
extern "C" void* DAT_1421a05e0;
extern "C" unsigned char DAT_1420b3730;
extern "C" void sub_1402a2d70(void* a, void* b);
extern "C" IOManager* DAT_14331f570;
extern "C" unsigned long long sub_1402a25e0(void* a, unsigned short b, unsigned short c);
extern "C" unsigned long long ExteriorCellLoader_RemoveCell(ExteriorCellLoader* a, unsigned int b);  // 1402a2680
extern "C" NiNode* TESObjectCELL_Get3D(TESObjectCELL* o);  // 1402be360
extern "C" unsigned long long TES_AddToExteriorBuffer_ab460(void* mgr, TESObjectCELL* o);  // 1401ab460
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" char DAT_14181e368[];
extern "C" void BSTask_dtor_c26b0(BSTask* self);  // 140fc26b0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1402a12e0  name: CellLoaderTask::Run  // src: COMMONLIB (vtable slot 0x1: void Run() override)
long long CellLoaderTask::Run_1402a12e0() {
    SKD_FN(1402a12e0);
    long long result;
    result = (unsigned int)_InterlockedCompareExchange((volatile long*)&this->state, 1, 0);
    if (!(unsigned int)result) {
        if ((char)this->isQueuedByCell) {
            this->cell->LoadAllTempData();
        } else if (!this->cell) {
            this->cell = TESWorldSpace_LoadCell(this->world, this->x, this->y);
        }
        TESObjectCELL* cellObj = this->cell;  // src: GUESS (medium)
        if (!cellObj) {
            result = (long long)g_pTESDataHandler->NewCell(0, this->x, this->y, this->world);
            *(long long*)&this->cell = result;
            cellObj = (TESObjectCELL*)result;
        }
        if (cellObj) {
            result = (long long)cellObj->Load3D();
            if (!(char)this->isQueuedByCell) {
                TESObjectLAND* landObj = this->cell->GetLand();  // src: GUESS (medium)
                if (landObj) {
                    landObj->LoadVertices(1, 1);
                    result = TESObjectLAND_DrawLandBorder(landObj, g_tes->landBorderMode, 0);
                }
                TESObjectCELL* cellChar = this->cell;  // src: GUESS (medium)
                if (!cellChar->autoWaterLoaded) {
                    TESObjectLAND* landObj2 = cellChar->GetLand();  // src: GUESS (medium)
                    float landBounds[2];  // sub_1402b0850 writes two floats  // src: GUESS (medium)
                    landObj2->GetMinMaxLandHeight((char*)landBounds);
                    float waterLevel = TESObjectCELL_GetExteriorWaterHeight(this->cell);  // src: GUESS (low)
                    TESObjectCELL* cellPtr = this->cell;  // src: GUESS (medium)
                    unsigned short flagsWord = cellPtr->cellFlags;  // src: GUESS (low)
                    unsigned short flagsCleared = flagsWord & 0xFFFD;  // src: GUESS (low)
                    unsigned short flagsSet = flagsWord | 2;  // src: GUESS (low)
                    if (waterLevel <= landBounds[0])
                        flagsSet = flagsCleared;
                    cellPtr->cellFlags = flagsSet;
                    if (bUseWater_Water) {
                        TESObjectCELL* cell4 = this->cell;  // src: GUESS (low)
                        if ((*(char*)&cell4->cellFlags & 2) != 0 && !cell4->autoWaterLoaded)
                            BGSAutoWater_GeneratePlaceableWaterForCell(BGSAutoWater_pInstance, cell4, 1);
                    }
                    result = (long long)this->cell;
                    ((Struct_1402a12e0_result*)result)->autoWaterLoaded = 1;
                }
            }
        }
        TESObjectCELL* cellRaw = this->cell;  // src: GUESS (low)
        if (cellRaw)
            TESObjectCELL_QueueReferences((char*)cellRaw, (char)this->unk3D == 0);
        this->state = 2;
    }
    return result;
}

// sub_1402a1460  name: CellLoaderTask::Finish  // src: COMMONLIB (vtable slot 0x2: void Finish() override)
long long CellLoaderTask::Finish_1402a1460() {
    SKD_FN(1402a1460);
    unsigned status = _InterlockedCompareExchange((volatile long*)&this->state, 3, 2);  // src: GUESS (medium)
    if (status == 2) {
        IOManager* ioManager = pIOManager;  // src: GUESS (medium)
        CellLoaderTask* selfRef = this;  // src: GUESS (medium)
        if (this)
            _InterlockedIncrement((volatile long*)&this->refCount);
        SynchronizedPriorityQueue* table = ioManager->postProcessQueue;  // src: GUESS (low)
        sub_1402a2d70(((void**)table->queues)[(unsigned char)(this->priority >> 16)], &selfRef);
        table->AllocateInterface();
        status = _InterlockedExchangeAdd((volatile long*)&this->refCount, -1);
        if (status == 1)
            return (long long)this->__vecDelDtor(1);
    }
    return status;  // src: GUESS (low)
}

// sub_1402a1500  name: CellLoaderTask::PostProcess  // src: COMMONLIB (vtable slot 0x6: void PostProcess() override)
// sub_1402a1500 -- CAS state 3->4 on +0x38 (fail: return old state). On success: dispatch on +0x3c
// (sub_1402a25e0 or sub_1402a2680), then if +0x28 is set and sub_1402be360 is non-null, call sub_1401ab460
// with the global manager; finally store state 5.
unsigned long long CellLoaderTask::PostProcess_1402a1500() {
    SKD_FN(1402a1500);
    // CAS on state: 3 -> 4; a failed exchange returns the previous state
    long prevState = _InterlockedCompareExchange((volatile long*)&this->state, 4, 3);  // src: GUESS (high)
    if (prevState != 3)
        return (unsigned long long)(unsigned int)prevState;

    unsigned long long result;  // src: GUESS (medium)
    TESObjectCELL* cell = this->cell;
    if (this->isQueuedByCell == 0)
        result = sub_1402a25e0(this->loader, *(unsigned short*)&this->x, *(unsigned short*)&this->y);
    else
        result = ExteriorCellLoader_RemoveCell(this->loader, cell->formID);

    if (cell) {
        result = 0;
        if (TESObjectCELL_Get3D(cell))
            result = TES_AddToExteriorBuffer_ab460(g_tes, cell);
    }
    this->state = 5;
    return result;
}

// sub_1402a15f0  name: CellLoaderTask::GetDescription  // src: COMMONLIB (vtable slot 0x4: bool GetDescription(char* a_dest, std::uint32_t a_maxCount) override)
// sub_1402a15f0 -- describe a CellLoaderTask into a text buffer: if (+0x3c) interior cell
// "CellLoaderTask for interior cell '%s' (%08X)" (name via vtbl slot 50 of +0x28 object, formid +0x14),
// else "CellLoaderTask for cell ( %i, %i )" (+0x30, +0x34). Always returns true.
char CellLoaderTask::GetDescription(char* dest /* src: GUESS (high) */, unsigned int maxCount /* src: GUESS (high) */) {
    SKD_FN(1402a15f0);
    // +0x3c is read as a byte flag (isQueuedByCell in the header is a dword, so keep the raw access)
    if (this->isQueuedByCell != 0) {
        TESObjectCELL* cell = this->cell;
        unsigned int formid = cell->formID;  // src: GUESS (medium) form ID of the cell
        const char* name = cell->GetFormEditorID();  // src: GUESS (medium) cell editor name via vtbl slot 50
        crt_sprintf_s_18990(dest, maxCount, "CellLoaderTask for interior cell '%s' (%08X)", name, formid);
        return true;
    }
    crt_sprintf_s_18990(dest, maxCount, "CellLoaderTask for cell ( %i, %i )", (unsigned int)this->x,
                        (unsigned int)this->y);
    return true;
}

// sub_1402a2d20  name: CellLoaderTask::~CellLoaderTask  // src: COMMONLIB (vtable slot 0x0: ~CellLoaderTask() override)
// CellLoaderTask scalar deleting destructor: set vtable, base dtor, optional free(this, 0x40).
CellLoaderTask* CellLoaderTask::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1402a2d20);
    // Vtable pointer is written first, as in the original constructor/destructor sequence.
    *(void**)this = CellLoaderTask_vftable;
    BSTask_dtor_c26b0(this);
    // Bit 0 selects whether the object storage is released (0x40 bytes).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x40);
    return this;
}
