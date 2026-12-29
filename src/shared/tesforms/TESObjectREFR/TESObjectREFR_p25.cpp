// TESObjectREFR: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectREFR.h
#include "types/TES.h"
#include "types/TESObjectREFR.h"
#include "types/LOADED_REF_DATA.h"
#include "types/TESObjectCELL.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
struct TESWorldSpace;
struct TES;
extern "C" const float DAT_1417ed6a8;
extern "C" char TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void TaskQueueInterface_QueueInitHavok(void* mgr, void* ref);  // 1406683b0
extern "C" void TaskQueueInterface_QueueHavokDetach(void* mgr, TESObjectREFR* ref);  // 1406686c0
extern "C" void sub_140669410(void* mgr, void* ref, void*, TESWorldSpace* b);
extern "C" TES* DAT_1432303b8;
extern "C" void* DAT_143242650;
extern "C" {
void BSPointerHandleManager_GetHandle(unsigned* out, void* obj);
extern unsigned DAT_14219e55c;
}

// sub_1402f41e0  name: TESObjectREFR::GetDistanceSqFromReference  // src: LE_MAP (?GetDistanceSqFromReference@TESObjectREFR@@QBEMPBV1@_N1@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (name key); FO4 side agrees: FO4 candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402f41e0 -- squared distance between two world-position objects (pos @+0x54/+0x58/+0x5c), or FLT_MAX when
//   `b` is null / flagged (bit 11 unless allowFlag11, bit 5 always) / or (!skipCheck && !sub_1402dd3e0(a,b,1)).
float TESObjectREFR::GetDistanceSqFromReference(TESObjectREFR* b /* src: GUESS (high) */, bool allowFlag11 /* src: GUESS (high) */, bool skipCheck /* src: GUESS (high) */) {
    SKD_FN(1402f41e0);
    float fmax = kFloat_Max;  // src: GUESS (high) FLT_MAX
    if (b) {
        unsigned fl = b->formFlags;  // src: GUESS (medium) flags word of b
        unsigned isDisabled = (fl >> 11) & 1;  // src: GUESS (medium) flag bit 11
        unsigned isDeleted = (fl >> 5) & 1;  // src: GUESS (medium) flag bit 5
        if ((isDisabled == 0 || allowFlag11) && isDeleted == 0) {
            if (skipCheck || this->IsSameBaseObject((long long*)b, true)) {
                float dy = b->data.location.y - this->data.location.y;  // src: GUESS (high) y delta
                float dx = b->data.location.x - this->data.location.x;  // src: GUESS (high) x delta
                float dz = b->data.location.z - this->data.location.z;  // src: GUESS (high) z delta
                return dy * dy + dx * dx + dz * dz;
            }
        }
    }
    return fmax;
}

// sub_14067bf60  name: TESObjectREFR::UpdateHavokAttachmentState  // src: GUESS (confidence: medium) (Calls Get3D2, InitHavok and DetachHavok on self; gates on cell flag and in-area test; called from Up)
// sub_14067bf60 -- re-evaluates a reference attachment state against its parent/cell (vtable +0x328/+0x330/+0x380 hooks).
void TESObjectREFR::UpdateHavokAttachmentState() {
    SKD_FN(14067bf60);
    TESObjectCELL* cell = this->parentCell;  // src: GUESS (medium)
    float x = this->data.location.x;  // src: GUESS (medium)
    float y = this->data.location.y;  // src: GUESS (medium)
    float z = this->data.location.z;  // src: GUESS (medium)
    float cellPos[3];  // src: GUESS (medium)
    cellPos[0] = x;
    cellPos[1] = y;
    cellPos[2] = z;
    if (cell && !(*(unsigned char*)&cell->cellFlags & 1)) {
        if ((cell->formFlags >> 13) & 1) {
            float mgrPos[3];  // src: GUESS (medium)
            mgrPos[0] = x;
            mgrPos[1] = y;
            mgrPos[2] = z;
            char inArea = g_tes->IsCoordInLoadedArea(mgrPos);  // src: GUESS (medium)
            LOADED_REF_DATA* refData = this->loadedData;  // src: GUESS (medium)
            if (inArea) {
                if (!refData || !(*(unsigned char*)&refData->flags & 1)) {
                    if (this->Get3D2()) {
                        if (TaskQueueInterface_ShouldUseTaskQueue())
                            TaskQueueInterface_QueueInitHavok(TaskQueueInterface_pInstance, this);
                        else
                            this->InitHavok();
                    }
                }
            } else if (refData && (*(unsigned char*)&refData->flags & 1)) {
                if (TaskQueueInterface_ShouldUseTaskQueue())
                    TaskQueueInterface_QueueHavokDetach(TaskQueueInterface_pInstance, this);
                else
                    this->DetachHavok();  // DetachHavok is called with this only here
            }
        } else if (!cell->IsPointInCellExterior(cellPos)) {
            LOADED_CELL_DATA* dataPtr;  // src: GUESS (low) (cell union at +0x60; null for interiors)
            if (*(unsigned char*)&cell->cellFlags & 1)
                dataPtr = 0;
            else
                dataPtr = (LOADED_CELL_DATA*)cell->worldSpace;
            sub_140669410(TaskQueueInterface_pInstance, this, 0, (TESWorldSpace*)dataPtr);
        }
    }
}
