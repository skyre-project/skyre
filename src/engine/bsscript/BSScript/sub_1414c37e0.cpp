// name: BSScript::SerializeRecordArray  // src: GUESS (confidence: low) (loops 0x18-byte records writing byte, dword, bool fields then a per-record callback; shape only, no )
#include "types/Struct_1414c37e0.h"
#include "types/BSMemStorage.h"
#include <intrin.h>
struct BSScript__Internal__IFuncCallQuery;

namespace {
// Struct_1414c37e0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c37e0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_1414c37e0_data_el) == 0x18, "Struct_1414c37e0_data_el layout");
}

namespace {
// Struct_1414c37e0_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c37e0_data {
    unsigned char _pad_0[0x10];
    unsigned char query[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c37e0_data) == 0x18, "Struct_1414c37e0_data layout");
}

namespace {
// Struct_1414c37e0_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c37e0_buf {
    unsigned char _pad_0[0x10];
    char* cursor;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c37e0_buf) == 0x18, "Struct_1414c37e0_buf layout");
}

// Opaque_1414c37e0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414c37e0_ctx;

namespace {
// Struct_1414c37e0_records: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c37e0_records {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1414c37e0_records) == 0x18, "Struct_1414c37e0_records layout");
}
// sub_1414c37e0: iterate 0x18-byte records, serialize byte/dword/bool fields to stream, then per-record callback.
struct Stream;
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" bool BSScript_Internal_IFuncCallQuery_WriteQuery(BSScript__Internal__IFuncCallQuery* a, void* b, void* c);  // 1414dd8f0

extern "C" int sub_1414c37e0(Struct_1414c37e0_records* records /* src: GUESS (low) */, Struct_1414c37e0* stream /* src: GUESS (low) */) {
    unsigned count = records->count;  // src: GUESS (medium) record count
    if (!count) return 1;
    Struct_1414c37e0_data* data = (Struct_1414c37e0_data*)records->entries;  // src: GUESS (medium) record array base
    char* end = (char*)((Struct_1414c37e0_data_el*)data)[count].unk00;  // src: GUESS (medium) one past last record
    if ((char*)data == end) return 1;
    unsigned char res = stream->unk10;  // src: GUESS (medium) running success flag
    // cursor starts at +0x10 so cursor-0x10 is the byte field, cursor-8 the dword source, cursor the pointer field
    char* cursor = (char*)&data->query;  // src: GUESS (medium) field cursor inside current record
    for (;;) {
        if (!res) goto L32;
        BSMemStorage* out = (BSMemStorage*)(*(char**)stream);  // src: GUESS (medium) output storage
        Opaque_1414c37e0_ctx* ctx = (Opaque_1414c37e0_ctx*)*(char**)&stream->unk08;  // src: GUESS (low) callback context
        unsigned char byteVal = *(unsigned char*)(cursor - 0x10);  // src: GUESS (medium) record byte field
        unsigned char ok;  // src: GUESS (medium) per-field success
        unsigned dwordVal;  // src: GUESS (medium) dword field value
        bool boolVal;  // src: GUESS (medium) bool field value
        char cbResult;  // src: GUESS (medium) callback result
        char* cbArg;  // src: GUESS (medium) pointer field passed to callback
        // a non-null buffer at unk10 selects the in-memory write path; otherwise go through the vtable stream write
        if (out->useStreamBuffer && out->streamBuffer) {
            if (BSStorage_PrepareStreamBuffer(out, 1)) goto L18;
            Struct_1414c37e0_buf* buf = (Struct_1414c37e0_buf*)*(char**)&out->streamBuffer;  // src: GUESS (medium) memory write buffer
            *(unsigned char*)buf->cursor = byteVal;
            ++buf->cursor;
        } else {
            if (((int (*)(void*, unsigned long long, void*))(*(BSMemStorage_vtbl**)out)->Write)(out, 1, &byteVal)) goto L18;
        }
        dwordVal = *(unsigned*)(*(char**)(cursor - 8) + 0x80);
        if (out->swapBytes) dwordVal = _byteswap_ulong(dwordVal);
        if (out->useStreamBuffer && out->streamBuffer) {
            if (!BSStorage_PrepareStreamBuffer(out, 4)) {
                Struct_1414c37e0_buf* buf = (Struct_1414c37e0_buf*)*(char**)&out->streamBuffer;  // src: GUESS (medium) memory write buffer
                *(unsigned int*)buf->cursor = dwordVal;
                ok = 1;
                buf->cursor += 4;
                goto L19;
            }
        } else if (!((int (*)(void*, unsigned long long, void*))(*(BSMemStorage_vtbl**)out)->Write)(out, 4, &dwordVal)) {
            ok = 1;
            goto L19;
        }
    L18:
        ok = 0;
    L19:
        cbArg = *(char**)cursor;
        if (!ok) goto L26;
        boolVal = cbArg != 0;
        if (out->useStreamBuffer && out->streamBuffer) {
            if (BSStorage_PrepareStreamBuffer(out, 1)) goto L26;
            Struct_1414c37e0_buf* buf = (Struct_1414c37e0_buf*)*(char**)&out->streamBuffer;  // src: GUESS (medium) memory write buffer
            *(unsigned char*)buf->cursor = boolVal;
            cbResult = 1;
            ++buf->cursor;
        } else {
            if (((int (*)(void*, unsigned long long, void*))(*(BSMemStorage_vtbl**)out)->Write)(out, 1, &boolVal)) goto L26;
            cbResult = 1;
        }
        goto L27;
    L26:
        cbResult = 0;
    L27:
        if (cbArg) {
            if (!cbResult) goto L32;
            cbResult = BSScript_Internal_IFuncCallQuery_WriteQuery((BSScript__Internal__IFuncCallQuery*)*(void**)cursor, out, ctx);
        }
        if (cbResult) {
            res = 1;
            goto L33;
        }
    L32:
        res = 0;
    L33:
        stream->unk10 = res;
        if (res == 1) {
            cursor += 3 * sizeof(void*);
            if (cursor - 0x10 != end) continue;
        }
        return res;
    }
}
