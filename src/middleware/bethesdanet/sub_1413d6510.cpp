// name: bnet::Request::MakeFullPath  // src: GUESS (confidence: medium) (builds a wide FixedString from a virtual getter's wide path and a narrow suffix, or falls back to FixedStringW::FixedStringW_Utf8)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413d6510: builds a wide FixedString from a virtual getter's wide path and a narrow suffix, or falls back to sub_1413d3610.
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413d6510_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d6510_v6 {
    unsigned char _pad_0[0x220];
    void* nameStart;  // 220  src: GUESS (medium)
    unsigned char _pad_228[0x8];
    void* nameEnd;  // 230  src: GUESS (medium)
    unsigned char _pad_238[0x8];
    unsigned char nameBuffer[0x8];  // 240  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413d6510_v6) == 0x248, "Struct_1413d6510_v6 layout");
}

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned long long bnet_StringLength(const char* s);  // 14128eb90
extern "C" unsigned long long wcslen16(const unsigned short* s);  // 14128ebf0
extern "C" void* FixedStringW_FixedStringW_Utf8_d3610(void* self, void* a2);  // 1413d3610
extern "C" void FixedString_Append_d50f0(unsigned long long* self, const void* text, unsigned long long length);  // 1413d50f0
extern "C" void FixedStringW_Assign_Utf8_d6de0(unsigned long long* a1, const char* text, unsigned long long length);  // 1413d6de0

extern "C" unsigned int DAT_1420d5024;
extern "C" unsigned long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

template <size_t N>
struct FixedWString {
    uint16_t* begin_ptr;
    uint16_t* cur_ptr;
    uint16_t* end_ptr;
    uint64_t length;
    uint16_t buf[N];

    __forceinline FixedWString() {
        begin_ptr = nullptr;
        end_ptr = nullptr;
        length = 0;
        buf[0] = 0;
        cur_ptr = begin_ptr;
    }

    __forceinline ~FixedWString() {
        if (begin_ptr && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(begin_ptr);
        }
    }

    __forceinline const uint16_t* c_str() const {
        if ((end_ptr - begin_ptr) >> 1)
            return begin_ptr;
        return buf;
    }
};

}  // namespace

extern "C" void* sub_1413d6510(FixedWString<1>* self /* src: GUESS (medium) */, void* world /* src: GUESS (low) */, unsigned int serverIndex /* src: GUESS (medium) */, const char* object /* src: GUESS (low) */) {
    if (world) {
        Struct_1413d6510_v6* server = (Struct_1413d6510_v6*)(*(uintptr_t (**)(void*, unsigned int))(*(uintptr_t*)world + 8))(world, serverIndex);
        const uint16_t* unk220 = (const uint16_t*)server->nameStart;
        intptr_t nameLength = (const uint16_t*)server->nameEnd - unk220;
        const uint16_t* unk240 = (const uint16_t*)&server->nameBuffer;
        if (!nameLength)
            unk220 = unk240;

        FixedWString<2000> s1;
        if (unk220) {
            uint64_t len = wcslen16(unk220);
            FixedString_Append_d50f0((unsigned long long*)&s1, unk220, len);
        } else if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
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

        {
            FixedWString<2000> s2;
            uint64_t len2 = bnet_StringLength(object);
            FixedStringW_Assign_Utf8_d6de0((unsigned long long*)&s2, object, len2 + 1);
            FixedString_Append_d50f0((unsigned long long*)&s1, s2.c_str(), s2.length);
        }

        self->begin_ptr = nullptr;
        self->cur_ptr = nullptr;
        self->end_ptr = nullptr;
        self->length = 0;
        self->buf[0] = 0;
        _ReadWriteBarrier();
        self->cur_ptr = self->begin_ptr;

        uint16_t* end_ptr = s1.end_ptr;
        uint16_t* begin_ptr = s1.begin_ptr;
        if (end_ptr - begin_ptr) {
            if ((void*)self != (void*)&s1) {
                self->begin_ptr = begin_ptr;
                self->cur_ptr = s1.cur_ptr;
                self->end_ptr = end_ptr;
                begin_ptr = nullptr;
                s1.begin_ptr = nullptr;
                s1.end_ptr = nullptr;
            }
            self->length = s1.length;
        } else {
            const uint16_t* src = s1.buf;
            if (end_ptr - begin_ptr)
                src = begin_ptr;
            FixedString_Append_d50f0((unsigned long long*)self, src, s1.length);
            begin_ptr = s1.begin_ptr;
        }
        s1.length = 0;
        s1.buf[0] = 0;
        s1.cur_ptr = begin_ptr;
    } else {
        FixedStringW_FixedStringW_Utf8_d3610(self, (void*)object);
    }
    return self;
}
