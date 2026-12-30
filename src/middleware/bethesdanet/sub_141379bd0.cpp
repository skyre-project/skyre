// name: bnet::StreamDownloadRequest::OnData  // src: GUESS (confidence: low) (inserts entry into table, copies byte range into vector at +0x80, and populates output handle or invokes virtual callback)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_141379bd0: inserts entry into table, copies byte range into vector at +0x80, and populates output handle or invokes virtual callback.
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_141379bd0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141379bd0_obj {
    unsigned char _pad_0[0xA0];
    unsigned char responseInfo[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141379bd0_obj) == 0xA8, "Struct_141379bd0_obj layout");
}

namespace {
// Struct_141379bd0_a3: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of HttpResponse, field names from there)
struct Struct_141379bd0_a3 {
    unsigned char _pad_0[0xC];
    unsigned int status;                 // 0C
    unsigned int code;                 // 10
    unsigned char _pad_14[0x1E14];
    char* body;                      // 1E28  src: GUESS (medium)
    long long context;                  // 1E30
};
static_assert(sizeof(Struct_141379bd0_a3) == 0x1E38, "Struct_141379bd0_a3 layout");
}

namespace {
// Struct_141379bd0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141379bd0_p {
    unsigned char _pad_0[0x98];
    void* resultObject;  // 98  src: GUESS (low)
};
static_assert(sizeof(Struct_141379bd0_p) == 0xA0, "Struct_141379bd0_p layout");
}

namespace {
// Struct_141379bd0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141379bd0_v10 {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    char inlineText;                         // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_141379bd0_v10) == 0x18, "Struct_141379bd0_v10 layout");
}

namespace {
// Struct_141379bd0_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141379bd0_v14 {
    unsigned char _pad_0[0x80];
    unsigned char body[0x450];         // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char hasBody;               // 4D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_141379bd0_v14) == 0x4D1, "Struct_141379bd0_v14 layout");
}

extern "C" void FixedString_Append_8baf0(char* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" void FixedString_Append_28a50(char* self, const char* text);  // 141328a50
extern "C" void bnet_ResultFromHttpStatus_Thunk(__int64 aw1, __int64 aw2, __int64 aw3);  // 14133f8a0
extern "C" void std_vector_ctor_767a0(uint64_t* self, unsigned char* first, unsigned char* last);  // 1413767a0
extern "C" char* json_Unescape_768e0(char* a1, char* a2, __int64 aw3, __int64 aw4);  // 1413768e0
extern "C" char* bnet_HttpResponseInfo_ctor(char* self, char* other);  // 141378cc0
extern "C" long long* bnet_HttpResponse_GetErrorMessage(char* self, long long* out);  // 1413e07b0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct Vec24 {
    void* p0;
    uint64_t p1;
    uint64_t p2;
    ~Vec24() {
        if (p0 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(p0);
    }
};

struct EntryPair {
    uint32_t a;
    uint32_t b;
    void* s1_ptr;
    uint64_t s1_len;
    char s1_buf[0x1f8];
    void* s2_ptr;
    uint64_t s2_len;
    char s2_buf[0x1f8];
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_141379bd0(void** self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, Struct_141379bd0_a3* object /* src: GUESS (low) */) {
    long long tmp_out = (long long)out;
    uint32_t unk10 = object->code;
    uint32_t unk0C = object->status;

    const char* text = (*(const char* (**)(void**, uint32_t, uint32_t))(*(char**)self + 0x28))(self, unk0C, unk10);
    long long* errorMessage = bnet_HttpResponse_GetErrorMessage((char*)object, &tmp_out);

    char buffer[0x210];
    Struct_141379bd0_v10* escapedMessage = (Struct_141379bd0_v10*)json_Unescape_768e0((char*)errorMessage, buffer, 0, 0);

    EntryPair entry;
    entry.a = unk0C;
    entry.b = unk10;
    entry.s1_len = 0;
    entry.s1_buf[0] = 0;
    FixedString_Append_8baf0((char*)&entry.s1_ptr, &escapedMessage->inlineText, escapedMessage->length);
    escapedMessage->length = 0;
    escapedMessage->inlineText = 0;

    entry.s2_len = 0;
    entry.s2_buf[0] = 0;
    FixedString_Append_28a50((char*)&entry.s2_ptr, text);

    Struct_141379bd0_obj* obj = (Struct_141379bd0_obj*)self[0x43fa];
    bnet_HttpResponseInfo_ctor((char*)&obj->responseInfo, (char*)&entry);

    void* resultObject;
    {
        typedef void* (*Fn33f8a0)(uint32_t, uint32_t, int64_t);
        resultObject = ((Fn33f8a0)(void*)&bnet_ResultFromHttpStatus_Thunk)(object->status, object->code, object->context);
    }

    unsigned char* unk1E28 = (unsigned char*)object->body;
    unsigned char* rangeEnd = unk1E28 + (uint64_t)object->context;

    {
        Vec24 vec;
        vec.p0 = nullptr;
        vec.p1 = 0;
        vec.p2 = 0;
        std_vector_ctor_767a0((uint64_t*)&vec, unk1E28, rangeEnd);

        Struct_141379bd0_v14* operation = (Struct_141379bd0_v14*)self[0x43fa];
        Vec24* unk80 = (Vec24*)&operation->body;
        if (unk80 != &vec) {
            if (unk80->p0 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(unk80->p0);
            unk80->p0 = vec.p0;
            unk80->p1 = vec.p1;
            unk80->p2 = vec.p2;
            vec.p0 = nullptr;
        }
        operation->hasBody = 1;
    }

    if (bnet_HttpResponse_HasError((char*)object)) {
        (*(void (**)(void**, void**, void*))(*(char**)self + 0x20))(self, out, resultObject);
    } else {
        Struct_141379bd0_p* p = (Struct_141379bd0_p*)self[0x43fa];
        p->resultObject = resultObject;
        void* answerOperation = self[0x43fa];
        self[0x43fa] = nullptr;
        out[0] = answerOperation;
        out[1] = (void*)&bnet_DeleteObject_09e30;
    }
    return out;
}
