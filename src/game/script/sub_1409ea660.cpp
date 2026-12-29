// name: WriteElementArray  // src: GUESS (confidence: low) (loops over array elements, calls handler vtable slot, writes two ints and two bytes to stream)
// Serializes an array of elements into the stream context at ctx.
#include <stdint.h>
struct BSStorage;

namespace {
// Struct_1409ea660_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409ea660_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409ea660_unk00) == 0x18, "Struct_1409ea660_unk00 layout");
}

namespace {
// Struct_1409ea660_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409ea660_vtbl {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409ea660_vtbl) == 0x30, "Struct_1409ea660_vtbl layout");
}

namespace {
// Struct_1409ea660_handler: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ea660_handler {
    Struct_1409ea660_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_1409ea660_handler) == 0x8, "Struct_1409ea660_handler layout");
}

namespace {
struct StreamBuf {
    char pad0[0x10];
    char* cur;
};
}

struct Stream {
    Struct_1409ea660_vtbl* vtbl;
    void* unk08;
    StreamBuf* buf;
    unsigned char flag18;
};

extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" bool GameScript_WriteFormIDToSave(BSStorage* self, unsigned int a2);  // 1409cf9b0

namespace {
struct Elem {
    void* unk00;
    void* data08;
    unsigned int field10;
    unsigned int field14;
    char byte18;
    char pad19[3];
    char byte1c;
};

struct ArrayObj {
    Elem** data;
    void* unk08;
    unsigned int size;
};

struct WriterCtx {
    bool ok;
    char pad01[7];
    Stream* stream;
    Struct_1409ea660_handler* handler;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1409ea660(ArrayObj* array /* src: GUESS (medium) */, WriterCtx* ctx /* src: GUESS (medium) */) {
    unsigned int count = array->size;
    if (!count)
        return true;

    Elem** cur = array->data;
    Elem** end = cur + count;  // src: GUESS (medium) one past the last element
    if (cur == end)
        return true;

    bool res = ctx->ok;
    for (;;) {
        if (!res || !*cur) {
            ctx->ok = false;
            res = false;
        } else {
            Struct_1409ea660_handler* handler = ctx->handler;
            Stream* stream = ctx->stream;
            ctx->ok = true;
            typedef bool (*HandlerFn)(void*, Stream*, void*);
            HandlerFn fn = *(HandlerFn*)(handler->unk00)->unk10;  // src: GUESS (medium) handler vtable slot 2
            bool ok = fn(handler, stream, (*cur)->data08);  // src: GUESS (medium) handler result
            ctx->ok = ok;
            if (!ok)
                goto fail;

            if (!GameScript_WriteFormIDToSave((BSStorage*)ctx->stream, (*cur)->field10))
                goto fail;

            Stream* idStream = ctx->stream;
            ctx->ok = true;
            if (!GameScript_WriteFormIDToSave((BSStorage*)idStream, (*cur)->field14))
                goto fail;

            Stream* firstByteStream = ctx->stream;
            ctx->ok = true;
            char firstByte = (*cur)->byte18;
            if (firstByteStream->flag18 && firstByteStream->buf) {
                if (BSStorage_PrepareStreamBuffer(firstByteStream, 1) != 0)
                    goto fail;
                *firstByteStream->buf->cur++ = firstByte;
            } else {
                typedef int (*WriteFn)(Stream*, unsigned long long, const char*);
                WriteFn wfn = *(WriteFn*)(firstByteStream->vtbl)->unk28;  // src: GUESS (medium) stream write slot 5
                if (wfn(firstByteStream, 1, &firstByte) != 0)
                    goto fail;
            }

            Stream* secondByteStream = ctx->stream;
            ctx->ok = true;
            char secondByte = (*cur)->byte1c;
            if (secondByteStream->flag18 && secondByteStream->buf) {
                if (BSStorage_PrepareStreamBuffer(secondByteStream, 1) != 0)
                    goto fail;
                *secondByteStream->buf->cur = secondByte;
                res = true;
                secondByteStream->buf->cur++;
                ctx->ok = true;
            } else {
                typedef int (*WriteFn)(Stream*, unsigned long long, const char*);
                WriteFn wfn = *(WriteFn*)(secondByteStream->vtbl)->unk28;  // src: GUESS (medium) stream write slot 5
                if (wfn(secondByteStream, 1, &secondByte) != 0)
                    goto fail;
                res = true;
                ctx->ok = true;
            }
        }
        goto next;

    fail:
        res = false;
        ctx->ok = false;

    next:
        if (!res)
            break;
        ++cur;
        if (cur == end)
            break;
    }
    return res;
}
