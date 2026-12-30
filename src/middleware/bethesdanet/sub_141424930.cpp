// name: bnet::Legal::ListDocumentsRequest::OnResponse  // src: GUESS (confidence: medium) (slot 3 of its vtable, the answer handler: keeps the answer, checks the status and reads the JSON or fails; class from url /legal_documents/required)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141424930: parses "items" array and populates target structure or reports error
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141424930_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141424930_a1 {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_141424930_a1) == 0x23030, "Struct_141424930_a1 layout");
}

namespace {
// Struct_141424930_a3: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of HttpResponse, field names from there)
struct Struct_141424930_a3 {
    unsigned char _pad_0[0xC];
    int status;                          // 0C
    int code;                          // 10
    unsigned char _pad_14[0x1E1C];
    long long context;  // 1E30
};
static_assert(sizeof(Struct_141424930_a3) == 0x1E38, "Struct_141424930_a3 layout");
}

namespace {
// Struct_141424930_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141424930_obj {
    unsigned char _pad_0[0x90];
    unsigned long long resultCode;  // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_141424930_obj) == 0x98, "Struct_141424930_obj layout");
}

namespace {
// Struct_141424930_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141424930_v12 {
    unsigned char _pad_0[0x80];
    unsigned char legalDocs[0x448];         // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char hasResult;                        // 4C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_141424930_v12) == 0x4C9, "Struct_141424930_v12 layout");
}

extern "C" void OnResponse_24d00(void* self, char* response);  // 141424d00
extern "C" unsigned long long bnet_ResultFromCoreError(int status, long long code, long long errorBody);  // 1413401a0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90
extern "C" char* bnet_HttpResponse_GetJson(char* self);  // 1413e05f0
extern "C" int ReadJsonArray_23f60(char* document, char* path, long long* out);  // 141423f60
extern "C" long long* bnet_Legal_CreateLegalDocs(void* a1, void* nodes, void* out, void* a4);  // 141471b40
extern "C" long long* bnet_OwnedPointer_assign_246a0(long long* self, long long* other);  // 1414246a0
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct UniquePair {
    long long ptr;
    void (*del)(long long);
    ~UniquePair() {
        if (del)
            del(ptr);
    }
};

struct RawVec {
    void* begin;
    void* end;
    void* cap;
    long long aux;
    ~RawVec() {
        void* b = begin;
        void* e = end;
        if (b != e)
            e = b;
        end = e;
        aux = 0;
        if (b) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(b);
            begin = nullptr;
            end = nullptr;
            cap = nullptr;
        }
    }
};

struct ErrBuf {
    char pad[8];
    long long v26;
    char msg[512];
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_141424930(Struct_141424930_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, Struct_141424930_a3* object /* src: GUESS (low) */) {
    void* curOut = out;
    OnResponse_24d00(self, (char*)object);
    unsigned long long resultCode = bnet_ResultFromCoreError(object->status, object->code, object->context);
    if (bnet_HttpResponse_HasError((char*)object)) {
        (*(void (**)(char*, void**, unsigned long long))(*(unsigned long long*)self + 0x20))((char*)self, out, resultCode);
    } else {
        UniquePair uniquePair{0, nullptr};
        RawVec rawVec{nullptr, nullptr, nullptr, 0};
        char* json = bnet_HttpResponse_GetJson((char*)object);
        int err = ReadJsonArray_23f60(json, "items", (long long*)&rawVec);
        ErrBuf eb;
        if (!err) {
            curOut = nullptr;
            eb.v26 = 0;
            eb.msg[0] = err;
            {
                UniquePair documentsHolder;
                long long* legalDocs = bnet_Legal_CreateLegalDocs(&documentsHolder, &rawVec, &curOut, &eb);
                uniquePair.del = (void (*)(long long))legalDocs[1];
                legalDocs[1] = 0;
                uniquePair.ptr = legalDocs[0];
                legalDocs[0] = 0;
            }
            if (curOut) {
                (*(void (**)(char*, char*))(*(unsigned long long*)self + 0x30))((char*)self, eb.msg);
                (*(void (**)(char*, void**, void*))(*(unsigned long long*)self + 0x20))((char*)self, out, curOut);
                return out;
            }
        }
        Struct_141424930_obj* obj = (Struct_141424930_obj*)self->callback;
        obj->resultCode = resultCode;
        Struct_141424930_v12* unk23028 = (Struct_141424930_v12*)self->callback;
        bnet_OwnedPointer_assign_246a0((long long*)&unk23028->legalDocs, &uniquePair.ptr);
        unk23028->hasResult = 1;
        void* operation = self->callback;
        self->callback = nullptr;
        out[0] = operation;
        out[1] = (void*)bnet_DeleteObject_09e30;
    }
    return out;
}
