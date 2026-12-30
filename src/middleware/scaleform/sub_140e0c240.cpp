// name: GFx_SpriteLoader  // src: SCALEFORM_SDK (same string literals 0.615, 2 matched callees agree; declared void GFx_SpriteLoader(GFxLoadProcess *,GFxTagInfo const &))
// sub_140e0c240: builds a sprite record via vtable factory, initialises it, and tail-calls sub_140d07fb0.
#include "types/GMemoryHeap.h"
#include "types/GFxMovieDataDef__LoadTaskData.h"
#include "types/GFxLoadProcess.h"
#include "global_names.h"

namespace {
// Struct_140e0c240_sprite: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e0c240_sprite {
    unsigned char _pad_0[0x18];
    unsigned int flags;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140e0c240_sprite) == 0x20, "Struct_140e0c240_sprite layout");
}

extern "C" char DAT_141a3d130[];
extern "C" unsigned short GFxLoadProcess_ReadU16(char* self);  // 140d4faa0
extern "C" void GFxLogBase_LogParse_2b8b0(void*, void*, ...);  // 140d2b8b0
extern "C" void* GFxSpriteDef_ctor(void*, void*);  // 140d5a700
extern "C" void GFxSpriteDef_Read(void*, void*, void*);  // 140d64a60
extern "C" void GFxMovieDataDef_LoadTaskData_AddResource(void*, void*, void*);  // 140d7da90
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0

extern "C" void sub_140e0c240(GFxLoadProcess* self /* src: GUESS (medium) */) {
    unsigned int flags = GFxLoadProcess_ReadU16((char*)self);  // src: GUESS (medium) value passed on as flags
    GFxLogBase_LogParse_2b8b0(&(self->unk20), str_spriteCharId, flags);
    GFxMovieDataDef__LoadTaskData* owner = (self->pLoadData);  // src: GUESS (medium) owning object at +0x38
    GMemoryHeap* obj = (GMemoryHeap*)((void*)owner->pHeap);  // src: GUESS (low) factory owner held by the owner at +0x38
    void* record = obj->vtbl->Alloc_A(obj, 0x60, 0);  // src: GUESS (low) factory-allocated record
    Struct_140e0c240_sprite* sprite;  // src: GUESS (medium) sprite record, null if factory failed
    if (record)
        sprite = (Struct_140e0c240_sprite*)GFxSpriteDef_ctor(record, (self->pDataDef_Unsafe));
    else
        sprite = 0;
    unsigned int priority = flags;  // src: GUESS (low) out-param to sub_140d64a60
    GFxSpriteDef_Read(sprite, self, &priority);
    void* parent = (self->pLoadData);  // src: GUESS (medium) same owner pointer, used for the attach call
    sprite->flags = flags;
    priority = flags;
    GFxMovieDataDef_LoadTaskData_AddResource(parent, &priority, sprite);
    GFxResource_Release_07fb0((void**)sprite);
}
