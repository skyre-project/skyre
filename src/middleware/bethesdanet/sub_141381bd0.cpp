// name: bnet::SessionRequest::OnResponse  // src: GUESS (confidence: medium) (slot 3 of its vtable, the answer handler: keeps the answer, checks the status and reads the JSON or fails; class as in its named functions)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141381bd0: prepares and moves or delegates a BNet fixed-string request object
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141381bd0_a1_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141381bd0_a1_3 {
    unsigned char _pad_0[0x21FD8];
    unsigned char inlineBuffer[0x1050];     // 21FD8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char callback[0x8];        // 23028  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141381bd0_a1_3) == 0x23030, "Struct_141381bd0_a1_3 layout");
}

namespace {
// Struct_141381bd0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141381bd0_a1_2 {
    unsigned char _pad_0[0x21FB8];
    unsigned char begin[0x10];       // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char capacityEnd[0x8];        // 21FC8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141381bd0_a1_2) == 0x21FD0, "Struct_141381bd0_a1_2 layout");
}

namespace {
// Struct_141381bd0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141381bd0_a1 {
    unsigned char _pad_0[0x21FB8];
    unsigned char unk21FB8[0x10];       // 21FB8  src: SHAPE (embedded object: address only)
    unsigned char unk21FC8[0x10];       // 21FC8  src: SHAPE (embedded object: address only)
    unsigned char unk21FD8[0x1050];     // 21FD8  src: SHAPE (embedded object: address only)
    unsigned char callback[0x8];        // 23028  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141381bd0_a1) == 0x23030, "Struct_141381bd0_a1 layout");
}

namespace {
// Struct_141381bd0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141381bd0_a3 {
    unsigned char _pad_0[0xC];
    unsigned char status[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char errorCode[0x1E20];        // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char errorBody[0x8];         // 1E30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141381bd0_a3) == 0x1E38, "Struct_141381bd0_a3 layout");
}

namespace {
// Struct_141381bd0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141381bd0_v9 {
    unsigned char _pad_0[0x80];
    unsigned char result[0x650];         // 80  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char hasResponse[0x8];          // 6D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141381bd0_v9) == 0x6D8, "Struct_141381bd0_v9 layout");
}

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned long long bnet_StringLength(const char* s);  // 14128eb90
extern "C" void FixedString_Append_f5ae0(unsigned long long* self, const char* text, unsigned long long length);  // 1412f5ae0
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" long long bnet_ResultFromCoreError(int status, int code, unsigned long long errorBody);  // 1413401a0
extern "C" void bnet_SessionRequest_StoreErrorMessage(void* self, void* response);  // 141381e40
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90

extern "C" unsigned int DAT_1420d5024;
extern "C" unsigned long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct FixedString512 {
    char* begin;
    char* end;
    char* cap;
    unsigned long long len;
    char buf[512];

    __forceinline FixedString512(const char* s) {
        begin = nullptr;
        cap = nullptr;
        len = 0;
        buf[0] = 0;
        end = nullptr;
        if (s) {
            unsigned long long l = bnet_StringLength(s);
            FixedString_Append_f5ae0(reinterpret_cast<unsigned long long*>(this), s, l);
        } else {
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
                if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_LogCategory_BdkMemory)))) <= 3) {
                    bnet_Logger_Log_bnet_BdkMemoryLogT(
                        reinterpret_cast<void*>(3),
                        "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                        "Appending FixedString with nullptr");
                }
                if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory)) {
                    bnet_ReportLog_bdk_memory(
                        reinterpret_cast<void*>(3),
                        "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                        "Appending FixedString with nullptr");
                }
            }
        }
    }

    __forceinline ~FixedString512() {
        if (begin && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(begin);
        }
    }
};

}  // namespace

extern "C" void** sub_141381bd0(Struct_141381bd0_a1_2* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, Struct_141381bd0_a3* object /* src: GUESS (low) */) {
    bnet_SessionRequest_StoreErrorMessage(self, object);
    long long errorCode = bnet_ResultFromCoreError(
        *(int*)&object->status,
        *(int*)&object->errorCode,
        *(unsigned long long*)&object->errorBody);

    if (bnet_HttpResponse_HasError((char*)object)) {
        (*reinterpret_cast<void (**)(char*, void**, long long)>(*reinterpret_cast<char**>(self) + 0x20))((char*)self, out, errorCode);
    } else {
        const char* s = *reinterpret_cast<const char**>((char*)self->begin);
        if (*reinterpret_cast<const char**>((char*)self->capacityEnd) == s) {
            s = (char*)&(*(unsigned char(*)[4176])((Struct_141381bd0_a1_3*)self)->inlineBuffer);
        }
        FixedString512 tmp(s);

        *reinterpret_cast<long long*>(*(char**)&(*(unsigned char(*)[8])((Struct_141381bd0_a1_3*)self)->callback) + 0x298) = errorCode;
        Struct_141381bd0_v9* operation = (Struct_141381bd0_v9*)*(char**)&(*(unsigned char(*)[8])((Struct_141381bd0_a1_3*)self)->callback);
        FixedString512* dst = reinterpret_cast<FixedString512*>((char*)&operation->result);

        dst->len = 0;
        dst->buf[0] = 0;
        dst->end = dst->begin;

        char* tmp_begin = tmp.begin;
        if (tmp.cap == tmp_begin) {
            FixedString_Append_f5ae0(reinterpret_cast<unsigned long long*>(dst), tmp.buf, tmp.len);
        } else {
            if (dst != &tmp) {
                if (dst->begin) {
                    if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                        g_bnet_ModDetails_dtor_ptr(dst->begin);
                    }
                    dst->begin = nullptr;
                    dst->end = nullptr;
                    dst->cap = nullptr;
                    tmp_begin = tmp.begin;
                }
                dst->begin = tmp_begin;
                dst->end = tmp.end;
                dst->cap = tmp.cap;
                tmp.begin = nullptr;
                tmp.cap = nullptr;
            }
            dst->len = tmp.len;
        }
        tmp.len = 0;
        tmp.buf[0] = 0;
        tmp.end = tmp.begin;

        *(char*)&operation->hasResponse = 1;
        void* answerOperation = *(void**)&(*(unsigned char(*)[8])((Struct_141381bd0_a1_3*)self)->callback);
        *(void**)&(*(unsigned char(*)[8])((Struct_141381bd0_a1_3*)self)->callback) = nullptr;
        out[0] = answerOperation;
        out[1] = reinterpret_cast<void*>(&bnet_DeleteObject_09e30);
    }
    return out;
}
