// bs_platform_tags.h -- the hardware platforms that a mod is for, as the game knows them and as the server does. One platform of the game can
// stand for two of the server's. src: GUESS (confidence: medium) (from what the code does)
#pragma once
#include "bnet_b_fixed_string.h"
#include "bnet_vector.h"
#include "bs_game_types.h"

using ServerPlatform = unsigned long long;
using ServerPlatforms = bnet::SmallVector<ServerPlatform, 9>;
using GamePlatforms = BSTArray<int>;

extern "C" void BSTArrayHeapAllocator_ctor(void* allocator);  // 140ce0cb0: constructors of the array's two parts
extern "C" void BSTArrayBase_ctor(unsigned* size);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(unsigned* size);  // 140ce0ca0: and their destructors
extern "C" void BSTArrayHeapAllocator_dtor(void* allocator);  // 140ce0f30
extern "C" void BSPlatform_GetPlatformTags(int platform, BSTArray<ServerPlatform>* result);  // 1412b4590: the server's platforms for one of the game's
extern "C" ServerPlatform* std_vector_void_Insert_reallocate(bnet::Vector<ServerPlatform>* self, ServerPlatform* place, const ServerPlatform* item);  // 1412655f0: _Emplace_reallocate

struct LocalServerPlatforms : BSTArray<ServerPlatform> {
    __forceinline LocalServerPlatforms() {
        BSTArrayHeapAllocator_ctor(this);
        BSTArrayBase_ctor(&size);
    }
    __forceinline ~LocalServerPlatforms() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(this);
    }
};

// moveToHeap(list, size) makes room for a list that no longer fits into its own buffer.
template <class MoveToHeap> __forceinline void AddPlatforms(ServerPlatforms* self, GamePlatforms* platforms, MoveToHeap moveToHeap) {
    constexpr size_t kInline = 9;
    for (const int* platform = platforms->begin(); platform != platforms->end(); ++platform) {
        LocalServerPlatforms found;
        BSPlatform_GetPlatformTags(*platform, &found);
        for (const ServerPlatform* item = found.begin(); item != found.end(); ++item) {
            if (self->IsInline()) {
                const size_t newSize = self->size + 1;
                if (newSize <= kInline) {
                    self->inlineItems[newSize - 1] = *item;
                    ++self->size;
                    continue;
                }
                bnet::WarnFixedVector("FixedVector size exceeded original capacity, memory will be allocated");
                moveToHeap(self, newSize);
            }
            bnet::PushOnHeap<ServerPlatform>(self, item, std_vector_void_Insert_reallocate);
            self->size = self->last - self->first;
        }
    }
}

template <size_t kRoom> __forceinline void ClearText(bnet::FixedString<kRoom>* text) {
    text->length = 0;
    text->text[0] = 0;
    text->heap.last = text->heap.first;
}
