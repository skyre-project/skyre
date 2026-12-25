// gfx_place_object.h -- how Scaleform GFx reads the tags of a SWF file that put a character on the stage, move it or replace it. The tag
// is kept as it is in the file and read again whenever it is needed; only its event handlers are kept in another form.
// Names: src: SCALEFORM_SDK (GFxPlaceObject2, GFxPlaceObject3, GFxPlaceObjectBase::UnpackedData, GFxSwfEvent)
#pragma once
#include <stddef.h>
#include <string.h>
#include "gfx_new_character.h"
#include "gfx_object.h"
#include "gfx_stream_context.h"

namespace gfx {

enum PlaceType : int { kPlace = 0, kMove = 1, kReplace = 2 };

struct UnpackedPlace {          // GFxPlaceObjectBase::UnpackedData
    PlaceInfo place;            // 00
    ArrayData* eventHandlers;   // 60  of SwfEvent*
    const char* name;           // 68
    int type;                   // 70  PlaceType
};
static_assert(offsetof(UnpackedPlace, eventHandlers) == 0x60 && offsetof(UnpackedPlace, type) == 0x70, "GFxPlaceObjectBase::UnpackedData layout");

struct SwfEvent {                 // GFxSwfEvent
    unsigned id;                  // 00  GFxEventId
    unsigned wcharCode;           // 04
    unsigned short keyCode;       // 08
    unsigned char asciiCode;      // 0A
    unsigned char keyboard;       // 0B
    unsigned char rollOverCount;  // 0C
    unsigned char specialKeys;    // 0D
    void* actions;                // 10
};
static_assert(offsetof(SwfEvent, specialKeys) == 0x0D && sizeof(SwfEvent) == 0x18, "GFxSwfEvent layout");

// The first byte of the tag says what is in it. The bits of PlaceInfo::flags are the same, except for the name and the events.
enum PlaceTagFlags : unsigned char {
    kTagMoves = 0x01,
    kTagHasCharacterId = 0x02,
    kTagHasMatrix = 0x04,
    kTagHasColorTransform = 0x08,
    kTagHasRatio = 0x10,
    kTagHasName = 0x20,
    kTagHasClipDepth = 0x40,
    kTagHasEvents = 0x80,
};

struct PlaceTag {           // GFxPlaceObject2
    const void* vtbl;       // 00
    unsigned char data[1];  // 08  the flags; with kTagHasEvents a pointer to the handlers follows, null until they are read

    __forceinline ArrayData* EventHandlers() const {
        ArrayData* handlers;
        memcpy(&handlers, &data[1], sizeof handlers);
        return handlers;
    }
    __forceinline void SetEventHandlers(ArrayData* handlers) { memcpy(&data[1], &handlers, sizeof handlers); }
    // Where the rest of the tag starts.
    __forceinline size_t FieldsOffset() const { return data[0] & kTagHasEvents ? 1 + sizeof(ArrayData*) : 1; }
};
static_assert(offsetof(PlaceTag, data) == 0x08, "GFxPlaceObject2 layout");

}  // namespace gfx

extern "C" void GFxStreamContext_ReadMatrix(gfx::StreamContext* stream, gfx::Matrix2D* matrix);  // 140d78f30: ReadMatrix
extern "C" void GFxStreamContext_ReadCxformRgba(gfx::StreamContext* stream, gfx::ColorTransform* transform);  // 140d78b80: ReadCxformRgba
extern "C" void GFxSwfEvent_Read(gfx::SwfEvent* self, gfx::StreamContext* stream, unsigned id);  // 140d4f970: GFxSwfEvent::Read
extern "C" void GArrayDataBase_GPtr_GFxASCharacter_Reserve_50240(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140d50240: Reserve for an array of pointers

namespace gfx {

// The part that both kinds of tags have.
__forceinline void ReadPlaceInfo(const PlaceTag* tag, StreamContext* stream, UnpackedPlace* result) {
    const unsigned char tagFlags = tag->data[0];
    PlaceInfo& place = result->place;
    place.depth = (int)stream->ReadU16();
    if (tagFlags & kTagHasCharacterId) {
        place.flags |= kTagHasCharacterId;
        place.characterId = stream->ReadU16();
    }
    if (tagFlags & kTagHasMatrix) {
        place.flags |= kTagHasMatrix;
        GFxStreamContext_ReadMatrix(stream, &place.matrix);
    }
    if (tagFlags & kTagHasColorTransform) {
        place.flags |= kTagHasColorTransform;
        GFxStreamContext_ReadCxformRgba(stream, &place.colorTransform);
    }
    if (tagFlags & kTagHasRatio) {
        place.flags |= kTagHasRatio;
        place.ratio = (float)(int)stream->ReadU16() / 65535.0f;
    }
    result->name = nullptr;
    if (tagFlags & kTagHasName) {
        stream->Align();
        result->name = (const char*)tag->data + stream->byteIndex;
        stream->SkipText();
    }
    if (tagFlags & kTagHasClipDepth) {
        place.clipDepth = (unsigned short)stream->ReadU16();
        place.flags |= kTagHasClipDepth;
    }
}

__forceinline ArrayData* NewPointerArray() {
    auto* array = (ArrayData*)AllocateIn(DAT_143275ae0, sizeof(ArrayData));
    if (array)
        *array = {};
    return array;
}

__forceinline SwfEvent* NewSwfEvent() {
    constexpr unsigned char kAnyKeyboard = 0xFF;
    auto* event = (SwfEvent*)AllocateIn(DAT_143275ae0, sizeof(SwfEvent));
    if (event) {
        event->id = 0;
        event->wcharCode = 0;
        event->keyCode = 0;
        event->asciiCode = 0;
        event->keyboard = kAnyKeyboard;
        event->rollOverCount = 0;
        event->specialKeys = 0;
        event->actions = nullptr;
    }
    return event;
}

// The event handlers of the tag: read once, then kept in the tag. Before version 6 of SWF the numbers of the events had two bytes.
__forceinline ArrayData* EventHandlersOf(PlaceTag* tag, StreamContext* stream, bool isVersion6) {
    if (!(tag->data[0] & kTagHasEvents))
        return nullptr;
    if (ArrayData* handlers = tag->EventHandlers())
        return handlers;

    constexpr size_t kReservedBytes = 2;
    stream->Align();
    stream->byteIndex += kReservedBytes + (isVersion6 ? 4 : 2);  // and the events of all handlers together
    ArrayData* handlers = NewPointerArray();
    while (const unsigned id = isVersion6 ? stream->ReadU32() : stream->ReadU16()) {
        SwfEvent* event = NewSwfEvent();
        GFxSwfEvent_Read(event, stream, id);
        AppendItem(handlers, event, GArrayDataBase_GPtr_GFxASCharacter_Reserve_50240);
    }
    tag->SetEventHandlers(handlers);
    return handlers;
}

__forceinline PlaceType PlaceTypeOf(const PlaceTag* tag) {
    if (!(tag->data[0] & kTagMoves))
        return kPlace;
    return tag->data[0] & kTagHasCharacterId ? kReplace : kMove;
}

}  // namespace gfx
