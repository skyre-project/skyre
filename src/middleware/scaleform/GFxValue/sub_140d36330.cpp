// name: GFxASCharacter::OnEventUnload  // src: SCALEFORM_SDK (slot 34 of GFxASCharacter's vtable 141a29f00 in the GFx 3.3.94 library)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d36330: clears/sets flag bits at +0x96, unlinks self from v3+0x24e0, calls helpers, clears a1[0x1A]->+8.
#include "types/GFxMovieRoot.h"

namespace {
// Struct_140d36330_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d36330_result {
    unsigned char _pad_0[0x8];
    long long character;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d36330_result) == 0x10, "Struct_140d36330_result layout");
}

namespace {
// Struct_140d36330_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d36330_self {
    long long vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8E];
    unsigned short characterFlags;  // 96  src: GUESS (medium)
    unsigned char _pad_98[0x38];
    long long characterHandle;  // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d36330_self) == 0xD8, "Struct_140d36330_self layout");
}
extern "C" void GFxASCharacter_RemoveFromPlaylist(void*, GFxMovieRoot*);  // 140d36b90
extern "C" void GFxMovieRoot_RemoveTopmostLevelCharacter(void*, void*);  // 140d4ffc0
extern "C" void GFxMovieRoot_ResetFocusForChar(void*, void*);  // 140d50680

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140d36330(Struct_140d36330_self* object /* src: GUESS (low) */) {
    Struct_140d36330_self* self = object;
    __int64 unk00 = object->vtbl;
    self->characterFlags |= 0x100;
    GFxMovieRoot* movieRoot = (GFxMovieRoot*)(*(void* (**)(void*))(unk00 + 0xa8))(object);
    GFxASCharacter_RemoveFromPlaylist(object, movieRoot);
    if ((char*)movieRoot->CurrentDragState.pCharacter == (char*)self)
        movieRoot->CurrentDragState.pCharacter = nullptr;
    unsigned short unk96 = self->characterFlags | 0x100;
    self->characterFlags = unk96;
    if (unk96 & 2) {
        void* topRoot = (*(void* (**)(void*))(object->vtbl + 0xa8))(object);
        GFxMovieRoot_RemoveTopmostLevelCharacter(topRoot, object);
        unk96 = self->characterFlags;
    }
    if (!(unk96 & 0x10)) {
        // splitlocal_fix: retail stack record rsp+0x20..0x2e {v8 +0x0, v9 +0x8, v10 +0xc} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v8[0x0 + 0x10];
        using slf_v8_t0 = __int64;
        slf_v8_t0& eventType = *reinterpret_cast<slf_v8_t0*>(slf_v8 + 0x0 + 0x0);
        static_assert(sizeof(slf_v8_t0) <= 0x8, "splitlocal_fix: v8 overruns its retail slot");
        using slf_v8_t1 = unsigned int;
        slf_v8_t1& eventKey = *reinterpret_cast<slf_v8_t1*>(slf_v8 + 0x0 + 0x8);
        static_assert(sizeof(slf_v8_t1) <= 0x4, "splitlocal_fix: v9 overruns its retail slot");
        using slf_v8_t2 = short;
        slf_v8_t2& eventFlags = *reinterpret_cast<slf_v8_t2*>(slf_v8 + 0x0 + 0xc);
        static_assert(sizeof(slf_v8_t2) <= 0x2, "splitlocal_fix: v10 overruns its retail slot");
        eventType = 4;
        eventKey = 0xFF000000;
        eventFlags = 0;
        __int64 characterVtable = object->vtbl;
        (*(void (**)(void*, void*))(characterVtable + 0x100))(object, &eventType);
        self->characterFlags |= 0x10;
    }
    GFxMovieRoot_ResetFocusForChar(movieRoot, object);
    Struct_140d36330_result* result = (Struct_140d36330_result*)object->characterHandle;
    if (result)
        result->character = 0;
    return (__int64)result;
}
