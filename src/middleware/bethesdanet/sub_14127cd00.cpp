// name: BSPlatform::BSTitleStorage::ParseStatus  // src: GUESS (confidence: medium) (parses JSON status response ("Supported Version", "Message", "CreditsAvailableForPurchase") and notifies callback)
// sub_14127cd00: parses JSON status response ("Supported Version", "Message", "CreditsAvailableForPurchase") and notifies callback
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14127cd00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14127cd00_a1 {
    unsigned char _pad_0[0x28];
    int status;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x3C];
    void* callback;                        // 68  src: GUESS (low)
    unsigned char message[0x10];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char isCreditsAvailable;                         // 80  src: GUESS (medium)
    unsigned char _pad_81[0x7];
};
static_assert(sizeof(Struct_14127cd00_a1) == 0x88, "Struct_14127cd00_a1 layout");
}

namespace {
struct BSStr;
struct JVal;
}

extern "C" {
long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);
bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);
char* Json_Reader_ctor(char* a1);
unsigned long long* Json_Value_ctor_7bad0(unsigned long long* param_1, unsigned long long* param_2);
void* Json_Value_ctor_7be50(void* a1, int a2);
void Json_Value_dtor(char* v) noexcept;
void* Json_Value_at_7d8b0(void* a1, const char* a2);
char Json_Value_asBool(char* a1);
const char* Json_Value_asCString(JVal* v);
bool Json_Value_isBool(char* a);
bool Json_Value_isNull(char* a);
bool Json_Value_isString(char* a);
long long Json_Reader_parse_88c20(char* a1, unsigned long long* a2, void* a3, bool a4);
char* BSTArrayBase_ctor(char* a);
void BSTArrayBase_dtor_e0ca0(void* a);
char* BSTArrayHeapAllocator_ctor(char* a);
void BSTArrayHeapAllocator_Deallocate(void** holder) noexcept;
void BSTArrayHeapAllocator_dtor(void* a) noexcept;
const char* sub_140eac4d0();
__int64 Json_Reader_dtor_821a0(__int64* a1) noexcept;
void SplitToNumbers(const char* Source, char* a2);
unsigned char BSPlatform_Translations_TranslateToString(char* a1, __m128i* a2);
void operator_delete_sized(void* p, unsigned long long sz) noexcept;
__declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

extern __m128i DAT_141b5c0d0;
}

namespace {

struct JsonValue {
    unsigned long long data[5];

    __forceinline JsonValue(int type) {
        Json_Value_ctor_7be50(this, type);
    }
    __forceinline JsonValue(void* other) {
        Json_Value_ctor_7bad0(data, (unsigned long long*)other);
    }
    __forceinline ~JsonValue() noexcept {
        Json_Value_dtor((char*)this);
    }
};

struct JsonReader {
    __int64 data[24];

    __forceinline JsonReader() {
        Json_Reader_ctor((char*)this);
    }
    __forceinline ~JsonReader() noexcept {
        Json_Reader_dtor_821a0(data);
    }
};

struct StdString {
    union {
        char buf[16];
        char* ptr;
    };
    unsigned long long size;
    unsigned long long res;

    __forceinline StdString() noexcept {
        _mm_storeu_si128((__m128i*)&size, _mm_load_si128(&kInt4_0_0_f_0));
        buf[0] = 0;
    }
    __forceinline StdString(const char* s) {
        _mm_storeu_si128((__m128i*)&size, _mm_load_si128(&kInt4_0_0_f_0));
        buf[0] = 0;
        unsigned long long len = -1;
        do {
            ++len;
        } while (s[len] != 0);
        std_string_assign_0d1b0((long long*)this, s, len);
    }
    __forceinline const char* c_str() const noexcept {
        return res >= 16 ? ptr : buf;
    }
    __forceinline ~StdString() noexcept {
        unsigned long long r = res;
        if (r >= 16) {
            unsigned long long sz = r + 1;
            char* p = ptr;
            char* orig = p;
            if (sz >= 0x1000) {
                sz += 0x27;
                p = ((char**)p)[-1];
                if ((unsigned long long)(orig - p - 8) > 0x1f) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized(p, sz);
        }
    }
};

struct AllocBase {
    unsigned int* data;
    unsigned int cap;
    unsigned int pad;

    __forceinline AllocBase() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
    __forceinline ~AllocBase() noexcept {
        BSTArrayHeapAllocator_dtor(this);
    }
};

struct SizeBase {
    unsigned int size;
    unsigned int pad;

    __forceinline SizeBase() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~SizeBase() noexcept {
        BSTArrayBase_dtor_e0ca0(this);
    }
};

struct IntArray : AllocBase, SizeBase {
    __forceinline IntArray() : AllocBase(), SizeBase() {}
    __forceinline ~IntArray() noexcept {
        if (data) {
            BSTArrayHeapAllocator_Deallocate((void**)&data);
            size = 0;
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14127cd00(Struct_14127cd00_a1* self /* src: GUESS (medium) */, int idx /* src: GUESS (low) */, const char* jsonText /* src: GUESS (medium) */) {
    if (idx == 0) {
        self->status = 0;
        JsonValue root(0);
        JsonReader reader;
        bool parsed;
        {
            StdString input(jsonText);
            parsed = (char)Json_Reader_parse_88c20((char*)&reader, (unsigned long long*)&input, &root, true) != 0;
        }
        if (parsed) {
            JsonValue supVer(Json_Value_at_7d8b0(&root, "Supported Version"));
            if (!Json_Value_isNull((char*)&supVer) && Json_Value_isString((char*)&supVer)) {
                const char* verStr = Json_Value_asCString((JVal*)&supVer);
                if (verStr) {
                    IntArray supportedVersion;
                    SplitToNumbers(verStr, (char*)&supportedVersion);
                    IntArray currentVersion;
                    const char* curVer = sub_140eac4d0();
                    SplitToNumbers(curVer, (char*)&currentVersion);
                    unsigned int* currentParts = currentVersion.data;
                    if (supportedVersion.size >= 2 && currentVersion.size >= 2) {
                        unsigned int* supportedParts = supportedVersion.data;
                        if (supportedParts[0] > currentParts[0] || (supportedParts[0] == currentParts[0] && (int)supportedParts[1] > (int)currentParts[1])) {
                            self->status = 2;
                        }
                    }
                }
            }
            JsonValue msgVal(Json_Value_at_7d8b0(&root, "Message"));
            if (!Json_Value_isNull((char*)&msgVal)) {
                StdString msgStr;
                if (BSPlatform_Translations_TranslateToString((char*)&msgVal, (__m128i*)&msgStr)) {
                    BSString_Set_0d710((BSStr*)&self->message, msgStr.c_str(), 0);
                }
            }
            self->isCreditsAvailable = 1;
            JsonValue credVal(Json_Value_at_7d8b0(&root, "CreditsAvailableForPurchase"));
            if (!Json_Value_isNull((char*)&credVal) && Json_Value_isBool((char*)&credVal)) {
                self->isCreditsAvailable = Json_Value_asBool((char*)&credVal);
            }
        }
    } else {
        if ((unsigned int)(idx - 0x26) <= 1 || idx == 0x2d) {
            self->status = 0;
        } else {
            self->status = 1;
        }
    }

    void* cb = self->callback;
    if (cb) {
        int status = self->status;
        (*(void (**)(void*, int*))(*(char**)cb + 0x10))(cb, &status);
    }
}
