// name: NiUVData::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
// sub_140f89100: deserializes four typed buffer slots from a NiStream
#include "types/NiBinaryStream.h"
#include <stddef.h>
#include "types/NiStream.h"
#include "types/NiUVData.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void NiObject_LoadBinary();  // 140edc790

extern "C" void* (*DAT_14331de00[])(void*, uint32_t);
extern "C" void (*DAT_14331e700[])(void*, int64_t);
extern "C" void (*DAT_14331ea60[])(void*, uint32_t, uint32_t);
extern "C" uint8_t DAT_14331eb80[];

namespace {

struct Stream {
    uint32_t pad0;
    uint32_t pad4;
    uint32_t pos;
    uint32_t padC;
    int (*read)(Stream*, void*, uint32_t, int*, int);
};

}  // namespace

// Four slots, each: read a count; if nonzero, read a type index and fill/replace the slot.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140f89100(NiUVData* self, NiStream* ctx /* src: GUESS (low) */) {
    uint32_t count;  // src: GUESS (medium) slot element count read from stream
    int elemSize;  // src: GUESS (medium) byte size passed to read()
    int typeIdx;  // src: GUESS (medium) element type index read from stream

    NiObject_LoadBinary();

    NiBinaryStream* s = ctx->iStr;
    elemSize = 4;
    s->_absoluteCurrentPos += ((int (*)(Stream*, void*, uint32_t, int*, int))s->_readFn)((Stream*)s, &count, 4, &elemSize, 1);
    if (count > 0) {
        Stream* secondStream = (Stream*)ctx->iStr;
        elemSize = 4;
        int r = secondStream->read(secondStream, &typeIdx, 4, &elemSize, 1);
        ptrdiff_t idx = typeIdx;
        secondStream->pos += r;
        uint32_t n = count;
        self->uOffsetSize = NiAnimationKey_ms_keysizes[idx];
        void* buf = g_NiUVData_LoadBinary_data[idx](ctx, n);
        NiAnimationKey_ms_fillderived[idx](buf, count, self->uOffsetSize);
        uint32_t c = count;
        void* old = self->uOffsetKeys;
        if (old) {
            int64_t oldIdx = self->uOffsetType;
            NiAnimationKey_ms_deletes[oldIdx](old, oldIdx);
        }
        if (buf && c) {
            self->numUOffsetKeys = c;
            self->uOffsetKeys = buf;
            self->uOffsetType = idx;
            self->uOffsetSize = NiAnimationKey_ms_keysizes[idx];
        } else {
            self->numUOffsetKeys = 0;
            self->uOffsetKeys = nullptr;
            self->uOffsetType = 0;
            self->uOffsetSize = 0;
        }
    }

    s = ctx->iStr;
    elemSize = 4;
    s->_absoluteCurrentPos += ((int (*)(Stream*, void*, uint32_t, int*, int))s->_readFn)((Stream*)s, &count, 4, &elemSize, 1);
    if (count > 0) {
        Stream* secondStream = (Stream*)ctx->iStr;
        elemSize = 4;
        int r = secondStream->read(secondStream, &typeIdx, 4, &elemSize, 1);
        int64_t idx = typeIdx;
        secondStream->pos += r;
        uint32_t n = count;
        self->vOffsetSize = NiAnimationKey_ms_keysizes[idx];
        void* buf = g_NiUVData_LoadBinary_data[idx](ctx, n);
        NiAnimationKey_ms_fillderived[idx](buf, count, self->vOffsetSize);
        uint32_t c = count;
        void* old = self->vOffsetKeys;
        if (old) {
            int64_t oldIdx = self->vOffsetType;
            NiAnimationKey_ms_deletes[oldIdx](old, oldIdx);
        }
        if (buf && c) {
            self->numVOffsetKeys = c;
            self->vOffsetKeys = buf;
            self->vOffsetType = idx;
            self->vOffsetSize = NiAnimationKey_ms_keysizes[idx];
        } else {
            self->numVOffsetKeys = 0;
            self->vOffsetKeys = nullptr;
            self->vOffsetType = 0;
            self->vOffsetSize = 0;
        }
    }

    s = ctx->iStr;
    elemSize = 4;
    s->_absoluteCurrentPos += ((int (*)(Stream*, void*, uint32_t, int*, int))s->_readFn)((Stream*)s, &count, 4, &elemSize, 1);
    if (count > 0) {
        Stream* secondStream = (Stream*)ctx->iStr;
        elemSize = 4;
        int r = secondStream->read(secondStream, &typeIdx, 4, &elemSize, 1);
        int64_t idx = typeIdx;
        secondStream->pos += r;
        self->uTilingSize = NiAnimationKey_ms_keysizes[idx];
        void* buf = g_NiUVData_LoadBinary_data[idx](ctx, count);
        NiAnimationKey_ms_fillderived[idx](buf, count, self->uTilingSize);
        uint32_t c = count;
        void* old = self->uTilingKeys;
        if (old) {
            int64_t oldIdx = self->uTilingType;
            NiAnimationKey_ms_deletes[oldIdx](old, oldIdx);
        }
        if (buf && c) {
            self->numUTilingKeys = c;
            self->uTilingKeys = buf;
            self->uTilingType = idx;
            self->uTilingSize = NiAnimationKey_ms_keysizes[idx];
        } else {
            self->numUTilingKeys = 0;
            self->uTilingKeys = nullptr;
            self->uTilingType = 0;
            self->uTilingSize = 0;
        }
    }

    s = ctx->iStr;
    elemSize = 4;
    s->_absoluteCurrentPos += ((int (*)(Stream*, void*, uint32_t, int*, int))s->_readFn)((Stream*)s, &count, 4, &elemSize, 1);
    if (count > 0) {
        Stream* secondStream = (Stream*)ctx->iStr;
        elemSize = 4;
        int r = secondStream->read(secondStream, &typeIdx, 4, &elemSize, 1);
        int64_t idx = typeIdx;
        secondStream->pos += r;
        uint32_t n = count;
        self->vTilingSize = NiAnimationKey_ms_keysizes[idx];
        void* buf = g_NiUVData_LoadBinary_data[idx](ctx, n);
        NiAnimationKey_ms_fillderived[idx](buf, count, self->vTilingSize);
        uint32_t c = count;
        void* old = self->vTilingKeys;
        if (old) {
            int64_t oldIdx = self->vTilingType;
            NiAnimationKey_ms_deletes[oldIdx](old, oldIdx);
        }
        if (buf && c) {
            self->numVTilingKeys = c;
            self->vTilingKeys = buf;
            self->vTilingType = idx;
            self->vTilingSize = NiAnimationKey_ms_keysizes[idx];
        } else {
            self->numVTilingKeys = 0;
            self->vTilingKeys = nullptr;
            self->vTilingType = 0;
            self->vTilingSize = 0;
        }
    }
}
