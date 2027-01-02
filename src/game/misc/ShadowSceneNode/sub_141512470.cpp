// name: BSTArray_NiPointer_PushBack  // src: GUESS (confidence: medium) (reserves slot via ReserveSlot, stores element pointer, then interlocked add-ref at +8)
#include "bst_array.h"
#include "types/BSMultiBoundRoom.h"
#include <intrin.h>

namespace {
// A pointer that counts as one use of the room.
struct RoomPointer {
    BSMultiBoundRoom* room;  // 00

    __forceinline RoomPointer(BSMultiBoundRoom* newRoom) : room(newRoom) {
        if (room)
            _InterlockedIncrement((volatile long*)&room->_refCount);
    }
};
}

extern "C" unsigned sub_141512470(bst_array::HeapArray<RoomPointer>* rooms, BSMultiBoundRoom* room) noexcept {
    bst_array::AppendScope scope;
    const unsigned index = rooms->AddUninitialized();  // src: GUESS (high)
    if (index != bst_array::kNoRoom)
        new (&((RoomPointer*)rooms->data)[index]) RoomPointer(room);
    return index;
}
