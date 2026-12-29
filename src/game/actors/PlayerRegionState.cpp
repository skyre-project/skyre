// PlayerRegionState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PlayerRegionState.h
#include "ref_release.h"
#include "types/TESObjectREFR.h"
#include "types/TESRegionList.h"
#include "types/TESRegionDataSound.h"
#include "types/TESObjectCELL.h"
#include "types/TESRegionData.h"
#include "types/TESRegion.h"
#include "types/BGSMusicType.h"
#include "types/TESForm.h"
#include "types/PlayerRegionState.h"
#include <stdint.h>
#include <intrin.h>
#include "types/BSTEventSource.h"
#include "types/BGSSaveGameBuffer.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* TESRegionDataList_Find(void* self, int key);  // 140251400
extern "C" char* sub_1402591e0(char* a, char* b);
extern "C" char* TESRegionPoint_ctor(char* a, float b, float c);  // 140259200
extern "C" bool TESRegionPointList_IsInsideRegion(long long* self, float* pt);  // 14025ad80
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void TESObjectCELL_GetWorldXandY(void* self, float* a2, float* a3);  // 1402bc6d0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
extern "C" float DAT_1418215d4;
namespace {

}
extern "C" char DAT_14192b100[];
extern "C" char DAT_1418e4b78[];
extern "C" PlayerRegionState* DAT_1421a36f0;
extern "C" void BSTEventSource_RemoveEventSink_eba40(BSTEventSource* a, void* b);  // 1405eba40
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

namespace player_region {

struct CellEvent {  // BGSActorCellEvent; src: COMMONLIB (the names)
    enum : unsigned int { kEnter = 0,
                          kLeave = 1 };
    unsigned int actor;  // handle
    unsigned int cellID;
    unsigned int flags;
};

const unsigned int kDeleted = 1 << 5, kBorderRegion = 1 << 6;  // TESRegion::formFlags; src: COMMONLIB

struct ReferencePointer {
    TESObjectREFR* p;
    __forceinline ReferencePointer() : p(nullptr) {}
    __forceinline ~ReferencePointer() {
        if (p)
            refs::Release(static_cast<BSHandleRefObject*>(p));
    }
};

template <class T>
struct Node {  // BSSimpleList<T*>
    T* item;
    const Node* next;
};
typedef Node<TESRegion> RegionNode;
typedef Node<long long> AreaNode;  // of polygons

struct Point {
    float x, y;
};

__forceinline bool IsInterior(const TESObjectCELL* cell) {
    const int kIsInterior = 1;
    return (cell->cellFlags & kIsInterior) != 0;
}
__forceinline const TESWorldSpace* WorldOf(const TESObjectCELL* cell) { return IsInterior(cell) ? nullptr : cell->worldSpace; }

struct Corners {  // of a cell
    Point places[4];
    __forceinline explicit Corners(TESObjectCELL* cell) {
        const float kCellSize = CELL_WIDTH_FLOAT;  // 4096
        float x, y;
        TESObjectCELL_GetWorldXandY(cell, &x, &y);
        TESRegionPoint_ctor((char*)&places[0], x, y);
        TESRegionPoint_ctor((char*)&places[1], x, y + kCellSize);
        TESRegionPoint_ctor((char*)&places[2], x + kCellSize, y);
        TESRegionPoint_ctor((char*)&places[3], x + kCellSize, y + kCellSize);
    }
    __forceinline bool AreAllIn(long long* area) const {
        for (int i = 0; i < 4; ++i)
            if (!TESRegionPointList_IsInsideRegion(area, (float*)&places[i].x))
                return false;
        return true;
    }
};

__forceinline long long* FindArea(const AreaNode* areas, Point& place) {
    for (const AreaNode* node = areas; node && node->item; node = node->next)
        if (TESRegionPointList_IsInsideRegion(node->item, &place.x))
            return node->item;
    return nullptr;
}

struct Allocator {  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
    void* vtbl;
    void* array;
};

template <class Array>
__forceinline void Add(Array& array, void* item) {
    Allocator adding = {vtbl_1417e16e8, &array};
    const unsigned int index = BSTArrayBase_AddUninitialized((unsigned*)&array.size, (IAllocatorFunctor*)&adding, array.capacity, sizeof(void*));
    if (index != 0xFFFFFFFF)
        ((void**)array.data)[index] = item;
}

enum { kWeatherData = 3,
       kSoundData = 7 };  // src: COMMONLIB (TESRegionData::Type)

// The region's own sounds: if it is more important than those before, they are the only ones. Returns the most important region's.
__forceinline TESRegionDataSound* UseSounds(PlayerRegionState* state, const TESRegion* region, TESRegionDataSound* best) {
    TESRegionDataSound* const sounds = (TESRegionDataSound*)TESRegionDataList_Find(region->dataList, kSoundData);
    if (!sounds)
        return best;
    const bool isOverride = sounds->dataHeader.flags != 0;
    if (isOverride && (!best || (best != sounds && best->dataHeader.priority < sounds->dataHeader.priority))) {
        if (state->regionSounds.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&state->regionSounds);
            state->regionSounds.size = 0;
        }
        best = sounds;
        if (sounds->music)
            state->musicType = sounds->music;
    }
    if (best && best != sounds)
        return best;
    Allocator growing = {vtbl_1417e16e8, &state->regionSounds};
    BSTArrayBase_SetAllocSize((unsigned*)&state->regionSounds.size, (void***)&growing, state->regionSounds.capacity, state->regionSounds.size + sounds->sounds.size, sizeof(void*));
    for (unsigned int i = 0; i < sounds->sounds.size; ++i)
        Add(state->regionSounds, ((void**)sounds->sounds.data)[i]);
    if (sounds->music && (!state->musicType || sounds->music->priority < state->musicType->priority))
        state->musicType = sounds->music;  // the lower number wins
    return best;
}

__forceinline bool HasBetterWeather(const TESRegion* region, const TESRegion* last) {
    const TESRegionData* const weather = (const TESRegionData*)TESRegionDataList_Find(region->dataList, kWeatherData);
    if (!last)
        return weather != nullptr;
    const TESRegionData* const lastWeather = (const TESRegionData*)TESRegionDataList_Find(last->dataList, kWeatherData);
    if (!weather)
        return false;
    if (!lastWeather)
        return true;
    const unsigned char isOverride = weather->dataHeader.flags, isLastOverride = lastWeather->dataHeader.flags;
    if (isOverride && !isLastOverride)
        return true;
    return isOverride == isLastOverride && weather->dataHeader.priority > lastWeather->dataHeader.priority;
}

}  // namespace player_region
// Opaque_1407798f0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407798f0_a2;
// 14025ad80
namespace {
struct ListNode {
    long long* item;
    ListNode* next;
};

struct Elem {
    char pad0[0x10];
    uint32_t flags;
    char pad14[0x14];
    ListNode* list;
};

__forceinline bool HasBit5(Elem* e) {
    return (uint8_t)(e->flags >> 5) & 1;
}
}

// sub_140779410  name: PlayerRegionState::ProcessEvent  // src: LE_MAP (?ProcessEvent@PlayerRegionState@@UAE?AW4NotifyControl@BSEvent@@ABUBGSActorCellEvent@@PAV?$BSTEventSource@UBGSActorCellEvent@@@@@Z, matched by vtable slot 0x1 of PlayerRegionState)
// The player has come into a cell or has left one. In the new one, which regions are they in? Keeps what the regions want there: weather, music, sounds, and
// where the border is.
// locals: src: GUESS (confidence: high) (named from their use)
BSEventNotifyControl PlayerRegionState::ProcessEvent(BGSActorCellEvent* event_) {
    SKD_FN(140779410);
    using namespace player_region;
    const CellEvent* const event = (const CellEvent*)event_;
    if (event->flags != CellEvent::kEnter) {
        if (this->regionSounds.data) this->regionSounds.size = 0;
        this->isCellWithinBorder = this->isInBorderRegion = false;
        if (this->borderRegions.data) this->borderRegions.size = 0;
        return BSEventNotifyControl::kContinue;
    }
    const unsigned char kCell = 0x3C;  // src: COMMONLIB (FormType)
    TESForm* const form = TESForm_GetFormByNumericID(event->cellID);
    TESObjectCELL* const cell = form->formType == kCell ? (TESObjectCELL*)form : nullptr;
    ReferencePointer player;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)&event->actor, (char**)&player.p);
    if (!cell || !player.p) return BSEventNotifyControl::kContinue;

    if (!IsInterior(cell)) this->lastKnownWeatherRegion = nullptr;
    this->musicType = nullptr;
    const Corners corners(cell);
    TESRegionDataSound* sounds = nullptr;  // of the most important region so far
    TESRegionList* const regions = cell->GetRegionList(true);
    for (const RegionNode* node = regions ? (const RegionNode*)&regions->_listHead : nullptr; node && node->item; node = node->next) {
        TESRegion* const region = node->item;
        Point place;
        sub_1402591e0((char*)&place, (char*)&player.p->data.location);
        if (region->formFlags & kDeleted || (region->worldSpace && region->worldSpace != WorldOf(cell))) continue;
        const AreaNode* const areas = (const AreaNode*)region->pointLists;
        if (!areas || (!areas->next && !areas->item)) continue;
        if (long long* const area = FindArea(areas, place)) {
            sounds = UseSounds(this, region, sounds);
            if (region->formFlags & kBorderRegion) {
                this->isInBorderRegion = true;
                if (corners.AreAllIn(area)) this->isCellWithinBorder = true;
            }
            if (HasBetterWeather(region, this->lastKnownWeatherRegion)) this->lastKnownWeatherRegion = region;
        }
        if (region->formFlags & kBorderRegion) Add(this->borderRegions, region);
    }
    return BSEventNotifyControl::kContinue;
}

// sub_140779c00  name: PlayerRegionState::`scalar deleting destructor'  // src: LE_MAP (??_GPlayerRegionState@@UAEPAXI@Z, matched by vtable slot 0x0 of PlayerRegionState)
// sub_140779c00: BSTEventSink<BGSActorCellEvent>-style teardown; releases holders at +0x10/+0x28, optional free(0x60) when flags&1.
PlayerRegionState* PlayerRegionState::DeletingDtor(unsigned int flags) {
    SKD_FN(140779c00);
    (*(void**)this) = PlayerRegionState_vftable;
    BSTEventSource* eventSource = (BSTEventSource*)this->eventSource;
    if (eventSource)
        BSTEventSource_RemoveEventSink_eba40(eventSource, this);
    if (this->borderRegions.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->borderRegions);
        this->borderRegions.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->borderRegions.size);
    BSTArrayHeapAllocator_dtor(&this->borderRegions);
    if (this->regionSounds.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->regionSounds);
        this->regionSounds.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->regionSounds.size);
    BSTArrayHeapAllocator_dtor(&this->regionSounds);
    PlayerRegionState_pInstance = 0;
    (*(void**)this) = BSTEventSink_BGSActorCellEvent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_1407799c0  name: PlayerRegionState::SaveGame  // src: LE_MAP (?SaveGame@PlayerRegionState@@QAEXPAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407799c0: calls sub_140639b00(a2, a1->+0x48), then tail-calls it with a1->+0x48->+0x38 (or null).
void PlayerRegionState::SaveGame(BGSSaveGameBuffer* ctx /* src: GUESS (low) */) {
    SKD_FN(1407799c0);
    // Write the last known region pointer value as the first tag.
    ctx->WriteTag3((unsigned long long)this->lastKnownWeatherRegion);
    TESRegion* nextRegion = this->lastKnownWeatherRegion;  // src: GUESS (low)
    if (nextRegion)
        nextRegion = (TESRegion*)nextRegion->currentWeather;
    ctx->WriteTag3((unsigned long long)nextRegion);
}

// sub_1407798f0  name: PlayerRegionState::TestPointInRegions  // src: GUESS (confidence: medium) (iterates active region list entries, tests a 2D point against each node, caches the bool result at s)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1407798f0: tests a point against active list entries and caches the bool result at +0x41
bool PlayerRegionState::TestPointInRegions(void* a2__p) {
    SKD_FN(1407798f0);
    Opaque_1407798f0_a2* point = (Opaque_1407798f0_a2*)a2__p;
    float pt[2];
    ((char* (*)(void* a, void* b))sub_1402591e0)(pt, point);
    uint32_t count = this->borderRegions.size;
    bool res = false;
    if (count) {
        Elem** it = (Elem**)this->borderRegions.data;
        Elem** end = it + count;
        for (; it != end; ++it) {
            Elem* e = *it;
            if (!HasBit5(e)) {
                ListNode* node = e->list;
                while (node && (node->next || node->item)) {
                    res = ((bool (*)(void* self, void* pt))TESRegionPointList_IsInsideRegion)(node->item, pt);
                    node = node->next;
                    if (res) {
                        goto done;
                    }
                }
            }
        }
    }
done:
    this->isInBorderRegion = res;
    return res;
}
