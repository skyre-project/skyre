// name: bnet::Catalog::Price::~Price  // src: GUESS (confidence: high) (destroys the 0x380 record ConvertPrice fills: tag, media, velocity limit, currency at 160, entitlements at 240)
// Destroys an object of the client library, the last member first.
#include "bnet_catalog.h"
#include "bnet_vector.h"

using bnet::Catalog::AssociatedMedia;

using Part = bnet::Item<0x60>;
struct Object {
    char unk000[0x28];                  // 000
    bnet::FixedString<8> unk028;        // 028  its real room is not known
    char unk050[0xD0];                  // 050
    bnet::Vector<AssociatedMedia> records;       // 120
    char unk138[0x10];                  // 138
    void* unk148;                       // 148
    bool has148;                        // 150
    char pad151[7];                     // 151
    int unk158;                         // 158
    bool has158;                        // 15c
    char pad15d[3];                     // 15d
    char unk160[0xD8];                  // 160
    bool has160;                        // 238
    char pad239[7];                     // 239
    bnet::SmallVector<Part, 1> parts;   // 240
};
static_assert(offsetof(Object, records) == 0x120 && offsetof(Object, unk148) == 0x148, "Object layout");
static_assert(offsetof(Object, has160) == 0x238 && offsetof(Object, parts) == 0x240, "Object layout");
extern "C" void bnet_FixedVector_0x60_clear(bnet::SmallVector<Part, 1>* self) throw(...);  // 141274470: clear
extern "C" void std_Destroy_range_64ee0(Part* first, Part* last, bnet::Vector<Part>* vector) throw(...);  // 141264ee0: std::_Destroy_range
extern "C" void std_Destroy_range_0x910(AssociatedMedia* first, AssociatedMedia* last, bnet::Vector<AssociatedMedia>* vector) throw(...);  // 141264fd0: std::_Destroy_range
extern "C" void bnet_Optional_Reset_725f0(void* optional) throw(...);  // 1412725f0: these empty an optional value
extern "C" void bnet_Optional_Reset_Checked4(void* optional) throw(...);  // 141272730
extern "C" void bnet_Optional_Reset_Checked8(void* optional) throw(...);  // 141272550

template <class T>
static __forceinline void Destroy(bnet::Vector<T>* vector, void (*destroyRange)(T* first, T* last, bnet::Vector<T>* vector)) {
    if (vector->first) {
        destroyRange(vector->first, vector->last, vector);
        bnet::Free(vector->first);
        bnet::SetEmpty(vector);
    }
}

extern "C" void sub_14126ef60(Object* self) noexcept {
    bnet_FixedVector_0x60_clear(&self->parts);
    Destroy<Part>(&self->parts, std_Destroy_range_64ee0);
    if (self->has160)
        bnet_Optional_Reset_725f0(self->unk160);
    if (self->has158)
        bnet_Optional_Reset_Checked4(&self->unk158);
    if (self->has148)
        bnet_Optional_Reset_Checked8(&self->unk148);
    Destroy<AssociatedMedia>(&self->records, std_Destroy_range_0x910);
    ((bnet::Vector<char>*)&self->unk028)->FreeBlock();
}
