// name: bnet::JsonNode::ReadDoubleArray  // src: GUESS (confidence: high) (deserializes a JSON array of string-encoded doubles into a FixedVector<double, 8>)
// sub_141426420: deserializes a JSON array of string-encoded doubles into a FixedVector<double, 8>
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include "global_names.h"  // global names

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void FixedString_Append_fb060(unsigned long long* self, const char* text, unsigned long long length);  // 1412fb060
extern "C" int FindJsonMember_e6be0(char* root, char* path, void** result, int wanted);  // 1413e6be0
extern "C" void std_vector_Emplace_reallocate_27440(void* self, void* place, const double* item);  // 141427440
extern "C" void std_vector_Emplace_reallocate_275f0(void* self, void* place, const double* item);  // 1414275f0
extern "C" void std_vector_Reallocate_2b440(void* self, unsigned long long capacity);  // 14142b440
extern "C" __declspec(noreturn) void std_vector_Xlen_2b830();

extern "C" __declspec(dllimport) double __cdecl strtod(const char* str, char** endptr);

extern "C" unsigned int DAT_1420d5024;
extern "C" unsigned long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct FixedString128 {
    char* data;
    unsigned long long len;
    char* end;
    unsigned long long unk18;
    char buf[128];

    __forceinline FixedString128(const char* s, unsigned long long n)
        : data(nullptr), end(nullptr), unk18(0) {
        buf[0] = 0;
        len = 0;
        FixedString_Append_fb060(reinterpret_cast<unsigned long long*>(this), s, n);
    }

    __forceinline ~FixedString128() {
        if (data && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(data);
        }
    }

    __forceinline const char* c_str() const {
        const char* p = buf;
        if (end != data)
            p = data;
        return p;
    }
};

struct JsonArrayNode {
    char pad0[0x30];
    unsigned long long count;
    unsigned char* elements;
};

struct FixedVectorDouble8 {
    double* begin;
    double* end;
    double* cap;
    unsigned long long count;
    double inline_buf[8];
};

}  // namespace

extern "C" int sub_141426420(char* root /* src: GUESS (medium) */, char* path /* src: GUESS (medium) */, FixedVectorDouble8* a3) {
    if (a3->begin != a3->end)
        a3->end = a3->begin;
    a3->count = 0;

    void* node_ptr = nullptr;
    int err = FindJsonMember_e6be0(root, path, &node_ptr, 2);
    if (err)
        return err;

    JsonArrayNode* node = static_cast<JsonArrayNode*>(node_ptr);
    unsigned char* cur = node->elements;
    unsigned long long req = node->count;
    double* b = a3->begin;
    unsigned long long cur_cap = (b == a3->end) ? 8ULL : static_cast<unsigned long long>(a3->cap - b);
    if (req > cur_cap && req > static_cast<unsigned long long>(a3->cap - b)) {
        if (req > 0x1FFFFFFFFFFFFFFFULL)
            std_vector_Xlen_2b830();
        std_vector_Reallocate_2b440(a3, req);
        node = static_cast<JsonArrayNode*>(node_ptr);
    }

    while (cur != node->elements + node->count * 0x48ULL) {
        if (*reinterpret_cast<unsigned int*>(cur) != 4)
            return 0x18;

        double val;
        {
            FixedString128 str(*reinterpret_cast<const char**>(cur + 0x18),
                               *reinterpret_cast<unsigned long long*>(cur + 0x20));
            val = strtod(str.c_str(), nullptr);
        }

        double* e = a3->end;
        if (a3->begin != e) {
            if (a3->cap == e) {
                std_vector_Emplace_reallocate_27440(a3, e, &val);
                a3->count = a3->end - a3->begin;
            } else {
                *e = val;
                double* next = e + 1;
                a3->end = next;
                a3->count = next - a3->begin;
            }
        } else {
            unsigned long long new_count = a3->count + 1;
            if (new_count <= 8) {
                a3->inline_buf[new_count - 1] = val;
                ++a3->count;
            } else {
                if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
                    if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_LogCategory_BdkMemory)))) <= 3) {
                        bnet_Logger_Log_bnet_BdkMemoryLogT(
                            reinterpret_cast<void*>(3),
                            "FixedVector Warning: %s\nAdd BNET_FIXED_VECTOR_ASSERTS preprocessor flag to trigger assert.",
                            "FixedVector size exceeded original capacity, memory will be allocated");
                    }
                    if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory)) {
                        bnet_ReportLog_bdk_memory(
                            reinterpret_cast<void*>(3),
                            "FixedVector Warning: %s\nAdd BNET_FIXED_VECTOR_ASSERTS preprocessor flag to trigger assert.",
                            "FixedVector size exceeded original capacity, memory will be allocated");
                    }
                }
                double* c = a3->cap;
                if (new_count > static_cast<unsigned long long>(c - a3->begin)) {
                    if (new_count > 0x1FFFFFFFFFFFFFFFULL)
                        std_vector_Xlen_2b830();
                    std_vector_Reallocate_2b440(a3, new_count);
                    c = a3->cap;
                }
                unsigned long long i = 0;
                if (a3->count) {
                    double* src = a3->inline_buf;
                    do {
                        double* dst = a3->end;
                        if (a3->cap == dst) {
                            std_vector_Emplace_reallocate_275f0(a3, dst, src);
                            e = a3->end;
                        } else {
                            *reinterpret_cast<unsigned long long*>(dst) = *reinterpret_cast<unsigned long long*>(src);
                            e = dst + 1;
                            a3->end = e;
                        }
                        ++i;
                        ++src;
                    } while (i < a3->count);
                    c = a3->cap;
                } else {
                    e = a3->end;
                }
                if (c == e) {
                    std_vector_Emplace_reallocate_27440(a3, e, &val);
                    a3->count = a3->end - a3->begin;
                } else {
                    *e = val;
                    double* next = e + 1;
                    a3->end = next;
                    a3->count = next - a3->begin;
                }
            }
        }
        cur += 0x48;
        node = static_cast<JsonArrayNode*>(node_ptr);
    }

    return err;
}
