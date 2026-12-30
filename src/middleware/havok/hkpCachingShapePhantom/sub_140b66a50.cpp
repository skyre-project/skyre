// name: hkpCachingShapePhantom::removeOverlappingCollidable  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xa of hkpPhantom; Havok's name for it; CommonLib: RemoveOverlappingCollidable)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkpCachingShapePhantom.h"
#include "array_element.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"

namespace {
// Struct_hkpCachingShapePhantom_collisionDetails_data_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_hkpCachingShapePhantom_collisionDetails_data_el {
    void* unk00;                        // 00
    unsigned char unk08[0x8];           // 08
};
}

extern "C" char DAT_1419f5600[];

namespace {
struct Ctx {
    char* self;
    __int64* key;
    char flag;
};
// a stack hkpConstraintOwner (vtable, 0x1ffff word, hkpConstraintInfoSpu2 at +0x10): the contact manager's remove
// path (sub_140b7d010) decrements +0x14..+0x1f through it, so it is 0x20 bytes like retail's (rsp+0x38..0x58 region;
// the old 0x10 Hdr let those writes land in the next local). savearg3 2026-11-22.
struct Hdr {
    void* vt;
    int tag;
    int pad;
    int constraintInfo[4];
};
static_assert(sizeof(Hdr) == 0x20, "hkpConstraintOwner is 0x20 bytes");
}

// hkpConstraintOwner-style removal of a constraint from the owner list.
extern "C" __int64 sub_140b66a50(hkpCachingShapePhantom* self, __int64* constraint /* src: GUESS (medium) */) {
    Hdr h;
    h.vt = (void*)hkpConstraintOwner_vftable;
    h.tag = 0x1ffff;
    __int64 result = (__int64)hkpConstraintOwner_vftable;
    if (*constraint == 0)
        return result;

    int remaining = self->collisionDetails.size - 1;
    bool found = false;
    if (remaining >= 0) {
        __int64 nextIndex = remaining;
        char* cursor = (char*)&ARRAY_ELEMENT(Struct_hkpCachingShapePhantom_collisionDetails_data_el, (*(char**)&self->collisionDetails.data), remaining)->unk08[0];
        while (true) {
            if (*(__int64**)cursor == constraint) {
                found = true;
                break;
            }
            --remaining;
            cursor -= 0x10;
            if (--nextIndex < 0)
                break;
        }
    }

    if (found) {
        Ctx c;
        c.self = (char*)self;
        c.key = constraint;
        c.flag = 1;
        __int64 earlyIndex = self->overlapListeners.size - 1;
        for (; earlyIndex >= 0; --earlyIndex) {
            void* earlyListener = ((void**)(*(char**)&self->overlapListeners.data))[earlyIndex];
            if (earlyListener)
                (*(void (**)(void*, void*))(*(char**)earlyListener + 8))(earlyListener, &c);
        }
        void* collisionAgent = ARRAY_ELEMENT(Struct_hkpCachingShapePhantom_collisionDetails_data_el, (*(char**)&self->collisionDetails.data), remaining)->unk00;
        if (collisionAgent)
            result = (*(__int64 (**)(void*, void*))(*(char**)collisionAgent + 0x38))(collisionAgent, &h);
        int n = --self->collisionDetails.size;
        __int64 lastIndex = n;
        if ((int)lastIndex != remaining) {
            char* base = *(char**)&self->collisionDetails.data;
            __int64 wordsLeft = 2;
            __int64* cursor = (__int64*)ARRAY_ELEMENT(Struct_hkpCachingShapePhantom_collisionDetails_data_el, base, remaining);
            __int64 sourceOffset = ((char*)&((Struct_hkpCachingShapePhantom_collisionDetails_data_el*)base)[lastIndex]) - (char*)cursor;
            do {
                result = *(__int64*)((char*)cursor + sourceOffset);
                *cursor++ = result;
                --wordsLeft;
            } while (wordsLeft);
        }
        *(char*)&self->orderDirty = 1;
        return result;
    }

    Ctx c;
    c.self = (char*)self;
    c.key = constraint;
    c.flag = 0;
    __int64 listenerIndex = self->overlapListeners.size - 1;
    for (; listenerIndex >= 0; --listenerIndex) {
        void* listener = ((void**)(*(char**)&self->overlapListeners.data))[listenerIndex];
        if (listener)
            result = (*(__int64 (**)(void*, void*))(*(char**)listener + 8))(listener, &c);
    }
    return result;
}
