// gfx_display_list.h -- what is on the stage of a sprite: its characters, sorted by depth. Names: src: SCALEFORM_SDK (GFxDisplayList,
// GFxCharacter); offsets as the functions use them
#pragma once
#include "slots.h"
#include <stddef.h>
#include "gfx_array.h"
#include "gfx_matrix.h"
#include "gfx_object.h"
#include "gfx_search.h"
#include "gfx_stream_context.h"

namespace gfx {

enum StageCharacterFlags : unsigned short {
    kIsMarkedForRemove = 0x40,
    kIsASCharacter = 0x80,       // a movie clip, button or text field: something that scripts can use
    kUnloading = 0x100,
};
struct StageCharacter {    // GFxCharacter
    void** vtbl;           // 00
    int refCount;          // 08
    char unk0C[0x14];      // 0C
    int id;                // 20  of its definition (GFxResourceId)
    int depth;             // 24  negative once the character is only waiting to be deleted
    int createFrame;       // 28  the frame that put it there, plus 1
    float ratio;           // 2C  of a shape that changes into another one
    char unk30[8];         // 30
    ColorTransform colorTransform;  // 38
    Matrix2D matrix;       // 58
    char unk70[0x24];      // 70
    unsigned short clipDepth;  // 94
    unsigned short flags;  // 96  StageCharacterFlags

    __forceinline void AddRef() { ++refCount; }
    // The colour transform has changed.
    __forceinline void UpdateAlphaFlag() { ((void (*)(StageCharacter*))((const GFxStageSlots_vtbl*)vtbl)->UpdateAlphaFlag)(this); }
    __forceinline void SetBlendMode(unsigned blendMode) { ((void (*)(StageCharacter*, unsigned))((const GFxStageSlots_vtbl*)vtbl)->SetBlendMode)(this, blendMode); }
    // The character frees the array.
    __forceinline void SetFilters(ArrayData* filters) { ((void (*)(StageCharacter*, ArrayData*))((const GFxStageSlots_vtbl*)vtbl)->SetFilters)(this, filters); }
    __forceinline void OnEventLoad() { ((void (*)(StageCharacter*))((const GFxStageSlots_vtbl*)vtbl)->OnEventLoad)(this); }
    __forceinline void OnEventUnload() { ((void (*)(StageCharacter*))((const GFxStageSlots_vtbl*)vtbl)->OnEventUnload)(this); }
    // Does the timeline of the movie still move the character?
    __forceinline void SetAcceptAnimMoves(bool accepts) { ((void (*)(StageCharacter*, bool))((const GFxStageSlots_vtbl*)vtbl)->SetAcceptAnimMoves)(this, accepts); }
    // Returns whether the character can go at once.
    __forceinline bool OnUnloading() {
        const bool canGo = ((bool (*)(StageCharacter*))((const GFxStageSlots_vtbl*)vtbl)->OnUnloading)(this);
        flags |= kUnloading;
        return canGo;
    }
};
static_assert(offsetof(StageCharacter, depth) == 0x24 && offsetof(StageCharacter, flags) == 0x96, "GFxCharacter layout");

struct DisplayList {          // GFxDisplayList
    StageCharacter** items;   // 00
    size_t size;              // 08
    size_t capacity;          // 10
    StageCharacter* cached;   // 18  src: GUESS (confidence: low) (reset whenever the list changes)
};
static_assert(sizeof(DisplayList) == 0x20, "GFxDisplayList layout");

// The place of the first character that is not below this depth.
__forceinline size_t FindDepth(const DisplayList* list, int depth) {
    return (size_t)PartitionPoint(0, (long long)list->size, [=](long long i) { return list->items[i]->depth < depth; });
}

}  // namespace gfx

extern "C" void GArrayDataBase_GFxDisplayList_DisplayEntry_Resize(gfx::DisplayList* list, size_t size);  // 140d3b7b0: Resize

namespace gfx {
// Puts a character into the list, which takes a reference to it.
__forceinline void InsertCharacter(DisplayList* list, size_t index, StageCharacter* character) {
    GArrayDataBase_GFxDisplayList_DisplayEntry_Resize(list, list->size + 1);
    if (index < list->size - 1)
        crt_memmove(&list->items[index + 1], &list->items[index], (list->size - index - 1) * sizeof(list->items[0]));
    list->items[index] = character;
    character->AddRef();
}
}  // namespace gfx
