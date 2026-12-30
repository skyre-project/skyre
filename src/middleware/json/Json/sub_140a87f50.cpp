// name: Json::CharReaderBuilder::newCharReader  // src: FO4_PDB (Json::CharReaderBuilder::newCharReader, vtable sim 0.76)
// sub_140a87f50: Json::CharReaderBuilder::newCharReader
#include "types/Json__CharReaderBuilder.h"
#include <stddef.h>
#include <stdint.h>
#include <intrin.h>
#include <new>
#include "global_names.h"

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" char Json_Value_asBool(char* self);  // 140a80060
extern "C" int Json_Value_asInt(char* self);  // 140a808b0
extern "C" long long* Json_Value_find(long long** self, const char* key, const char* end);  // 140a844e0

extern "C" char vtbl_1419b5eb8[];
extern "C" char str_1419b5ec8[];
extern "C" char str_1419b5ed8[];
extern "C" char str_1419b5ee8[];
extern "C" char str_1419b5ef8[];
extern "C" char str_1419b5f18[];
extern "C" char str_1419b5f30[];
extern "C" char str_1419b5f48[];
extern "C" char str_1419b5f58[];
extern "C" char str_1419b5f68[];
extern "C" long long* DAT_14325a7f0;

namespace {

struct OurFeatures {
    bool allowComments_;
    bool strictRoot_;
    bool allowDroppedNullPlaceholders_;
    bool allowNumericKeys_;
    bool allowSingleQuotes_;
    bool failIfExtra_;
    bool rejectDupKeys_;
    int stackLimit_;
};

struct DequeField {
    void* proxy;
    void* map;
    uint64_t mapSize;
    uint64_t myOff;
    uint64_t mySize;

    __forceinline DequeField() {
        proxy = nullptr;
        map = nullptr;
        mapSize = 0;
        myOff = 0;
        mySize = 0;
        __m128i* p = (__m128i*)MemoryManager_Allocate_0b9f0(0x10);
        proxy = p;
        _mm_storeu_si128(p, _mm_setzero_si128());
        *(void**)proxy = this;
    }
    __forceinline ~DequeField() {}
};

struct StringField {
    char buf[16];
    uint64_t size;
    uint64_t res;

    __forceinline StringField() {
        size = 0;
        res = 0xF;
        buf[0] = 0;
    }
};

struct OurReader {
    DequeField nodes_;
    DequeField errors_;
    StringField document_;
    const char* begin_;
    const char* end_;
    const char* current_;
    const char* lastValueEnd_;
    void* lastValue_;
    StringField commentsBefore_;
    int unk_b8;  // not set here; retail keeps features_ at reader+0xbc and allocates 0xe0 (was 0xd8)
    OurFeatures features_;
    bool collectComments_;

    __forceinline OurReader(OurFeatures const& features)
        : nodes_(),
          errors_(),
          document_(),
          begin_(nullptr),
          end_(nullptr),
          current_(nullptr),
          lastValueEnd_(nullptr),
          lastValue_(nullptr),
          commentsBefore_(),
          features_(features),
          collectComments_(false) {}
};

struct OurCharReader {
    void* vftable;
    bool collectComments_;
    char pad[7];
    OurReader reader_;

    static void* operator new(size_t sz) {
        return MemoryManager_Allocate_0b9f0(sz);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline OurCharReader(bool collectComments, OurFeatures const& features)
        : vftable(vtbl_1419b5eb8),
          collectComments_(collectComments),
          reader_(features) {}
};

__forceinline char* findOpt(long long** settings, const char* beg, size_t len) {
    long long* v = Json_Value_find(settings, beg, beg + len);
    if (!v)
        v = Json_Value_nullRef;
    return (char*)v;
}

}  // namespace

extern "C" void* sub_140a87f50(Json__CharReaderBuilder* self) {
    long long** settings = (long long**)((long long)self + 8);

    bool collectComments = Json_Value_asBool(findOpt(settings, str_collectComments, 15)) != 0;

    OurFeatures features;
    features.allowComments_ = Json_Value_asBool(findOpt(settings, str_allowComments, 13)) != 0;
    features.strictRoot_ = Json_Value_asBool(findOpt(settings, str_strictRoot, 10)) != 0;
    features.allowDroppedNullPlaceholders_ = Json_Value_asBool(findOpt(settings, str_allowDroppedNullPlaceholders, 28)) != 0;
    features.allowNumericKeys_ = Json_Value_asBool(findOpt(settings, str_allowNumericKeys, 16)) != 0;
    features.allowSingleQuotes_ = Json_Value_asBool(findOpt(settings, str_allowSingleQuotes, 17)) != 0;
    features.stackLimit_ = Json_Value_asInt(findOpt(settings, str_stackLimit, 10));
    features.failIfExtra_ = Json_Value_asBool(findOpt(settings, str_failIfExtra, 11)) != 0;
    features.rejectDupKeys_ = Json_Value_asBool(findOpt(settings, str_rejectDupKeys, 13)) != 0;

    return new OurCharReader(collectComments, features);
}
