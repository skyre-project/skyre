// name: bnet::HttpWorker::FailUnconnected  // src: GUESS (confidence: high) (iterates connection entries and logs/sets "Could not connect to <host>" on unconnected entries)
// sub_1413e4560: iterates connection entries and logs/sets "Could not connect to <host>" on unconnected entries.
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413e4560_cur_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413e4560_cur_2 {
    unsigned char _pad_0[0x20];
    unsigned char inlineHost[0x428];         // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char connection[0x8];          // 448  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413e4560_cur_2) == 0x450, "Struct_1413e4560_cur_2 layout");
}

namespace {
// Struct_1413e4560_cur: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1413e4560_cur {
    unsigned char _pad_0[0x10];
    long long hostEnd;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x42C];
    unsigned int connectionState;  // 444  src: GUESS (low)
    unsigned char _pad_448[0x238];
};
static_assert(sizeof(Struct_1413e4560_cur) == 0x680, "Struct_1413e4560_cur layout");
}

namespace {
// Struct_1413e4560_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e4560_a1 {
    unsigned char _pad_0[0x180];
    char* serversBegin;                       // 180  src: GUESS (medium)
    char* serversEnd;                       // 188  src: GUESS (medium)
    unsigned char _pad_190[0x8];
    long long serverCount;                   // 198  src: GUESS (medium)
    unsigned char inlineServers[0x82D8];       // 1A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int state;               // 8478  src: GUESS (medium)
    unsigned char _pad_847C[0x4];
    long long errorCode;                  // 8480  src: GUESS (low)
    unsigned char errorMessage[0x8];         // 8488  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long errorMessageLength;         // 8490  src: GUESS (low)
    char unk8498;                       // 8498
    unsigned char _pad_8499[0x7];
};
static_assert(sizeof(Struct_1413e4560_a1) == 0x84A0, "Struct_1413e4560_a1 layout");
}

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned long long bnet_StringLength(const char* s);  // 14128eb90
extern "C" unsigned long long wcslen16(const unsigned short* s);  // 14128ebf0
extern "C" void FixedString_Append_18560(unsigned long long* self, const char* text, unsigned long long length);  // 141318560
extern "C" void FixedString_Append_47460(char* self, const char* text, unsigned long long length);  // 141347460
extern "C" long long HttpConnection_Open(char* self, char* server);  // 1413d2de0
extern "C" void FixedString_Assign_Wide_e4c10(long long* dest, const wchar_t* text, unsigned long long length);  // 1413e4c10

extern "C" unsigned int DAT_1420d5024;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct BNetDynString {
    unsigned long long data;
    unsigned long long unk8;
    unsigned long long begin;
    unsigned long long len;
    char inlineBuf[0x100];

    __forceinline BNetDynString() {
        data = 0;
        begin = 0;
        len = 0;
        inlineBuf[0] = 0;
        unk8 = 0;
    }

    __forceinline ~BNetDynString() {
        if (data && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr((void*)data);
        }
    }

    __forceinline const char* c_str() const {
        const char* p = inlineBuf;
        if (begin != data)
            p = (const char*)data;
        return p;
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1413e4560(Struct_1413e4560_a1* self /* src: GUESS (medium) */) {
    Struct_1413e4560_cur* cur = (Struct_1413e4560_cur*)self->serversBegin;
    char* end;
    if ((char*)cur == self->serversEnd) {
        cur = (Struct_1413e4560_cur*)&self->inlineServers;
        end = (char*)&self->inlineServers + self->serverCount * 0x680;
    } else {
        end = (char*)cur + self->serverCount * 0x680;
    }

    for (; (char*)cur != end; ++cur) {
        if (cur->connectionState != 0)
            continue;

        long long errorCode = HttpConnection_Open((char*)((Struct_1413e4560_cur_2*)cur)->connection, (char*)cur);
        if (!errorCode)
            continue;

        (*(void (**)(char*, long long))(*(unsigned long long*)self + 0x28))((char*)self, errorCode);

        BNetDynString msg;
        unsigned long long prefixLen = bnet_StringLength("Could not connect to ");
        FixedString_Append_18560(&msg.data, "Could not connect to ", prefixLen);

        const wchar_t* wsrc = *(const wchar_t**)cur;
        if (((cur->hostEnd - (long long)wsrc) >> 1) == 0)
            wsrc = (const wchar_t*)((Struct_1413e4560_cur_2*)cur)->inlineHost;

        {
            BNetDynString conv;
            unsigned long long wlen = wcslen16((const unsigned short*)wsrc);
            FixedString_Assign_Wide_e4c10((long long*)&conv.data, wsrc, wlen + 1);
            FixedString_Append_18560(&msg.data, conv.c_str(), conv.len);
        }

        self->state = 5;
        self->errorCode = errorCode;
        const char* finalStr = msg.c_str();
        self->errorMessageLength = 0;
        self->unk8498 = 0;

        if (finalStr) {
            unsigned long long slen = bnet_StringLength(finalStr);
            FixedString_Append_47460((char*)&self->errorMessage, finalStr, slen);
        } else {
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkMemory) <= 3) {
                    bnet_Logger_Log_bnet_BdkMemoryLogT(
                        (void*)3,
                        "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                        "Appending FixedString with nullptr");
                }
                if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory)) {
                    bnet_ReportLog_bdk_memory(
                        (void*)3,
                        "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                        "Appending FixedString with nullptr");
                }
            }
        }
    }
}
