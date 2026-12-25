// name: LoadedAreaBound::ResetObjectsInBounds_1404012d0  // src: GUESS (confidence: medium) (joins the boxes of the six phantoms and hands the result to three functions that go over the world's objects)
// Puts a box around the six walls of the loaded area and lets everything in the cell's physics world be tested against it.
#include <xmmintrin.h>
#include "havok_b_world_lock.h"
#include "types/LoadedAreaBound.h"
#include "types/bhkSerializable.h"
#include "types/hkpWorld.h"
#include "global_names.h"  // global names

extern "C" __m128 DAT_141867480;  // the largest number, four times
extern "C" __m128 DAT_141867490;  // the smallest one
extern "C" __m128 DAT_1419ba670;  // zeros

namespace {
struct Box {  // hkAabb
    __m128 min;                         // 00
    __m128 max;                         // 10
};
struct BoxPhantom {  // hkpAabbPhantom
    char unk00[0xF0];                   // 00
    float box[8];                       // F0  an hkAabb
};
struct Wall : bhkSerializable {};  // bhkAabbPhantom; the phantom itself is at +10
constexpr size_t kPhantomOfWall = 0x10;
constexpr int kNumWalls = 6;
}  // namespace

extern "C" bhkWorld* TESObjectCELL_GetbhkWorld(void* cell);  // 1402be9b0: TESObjectCELL::GetbhkWorld
extern "C" void sub_140401b10(LoadedAreaBound* self, const Box* box, void* phantoms, hkpWorld* world);
extern "C" void sub_1404014b0(LoadedAreaBound* self, const Box* box, void* islands);

static __forceinline Box BoxOfWall(Wall* wall) {
    auto* phantom = *(BoxPhantom**)((char*)wall + kPhantomOfWall);
    if (!phantom)
        return {kVec4_Zero_copy2, kVec4_Zero_copy2};
    const havok::WorldReadLock lock(wall->GetWorld2());
    return {_mm_loadu_ps(phantom->box), _mm_loadu_ps(phantom->box + 4)};
}

extern "C" void sub_1404012d0(LoadedAreaBound* self) {
    Wall** walls = (Wall**)&self->boundaryPhantoms;
    Box box = {kVec4_3p40282e38, kVec4_Neg3p40282e38};
    for (int i = 0; i < kNumWalls; ++i) {
        const Box part = BoxOfWall(walls[i]);
        box.max = _mm_max_ps(box.max, part.max);
        box.min = _mm_min_ps(box.min, part.min);
    }

    bhkWorld* gameWorld = TESObjectCELL_GetbhkWorld(self->currentCell);
    auto* world = gameWorld ? (ahkpWorld*)gameWorld->GetWorld1() : nullptr;
    if (!world)
        return;
    bhkWorld* owner = havok::GameWorldOf(world);
    const havok::WorldWriteLock lock(owner ? owner->GetWorld2() : nullptr);
    sub_140401b10(self, &box, &world->phantoms, world);
    sub_1404014b0(self, &box, &world->activeSimulationIslands);
    sub_1404014b0(self, &box, &world->inactiveSimulationIslands);
}
