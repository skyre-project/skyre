// name: BSPlatform::pagedPlayerContentSearchBundles::pagedPlayerContentSearchBundles  // src: GUESS (confidence: medium) (sub_14132c360 constructs it in std::make_shared<BSPlatform::pagedPlayerContentSearchBundles>, class name from the exe's RTTI)
// sub_141335f10: constructor of a paged search of Creations bundles: its name, onResult (taken by value), a copy of the search's
// parameters (copied member by member here) with the size of a page, an empty list of results, page 1 and the number of results wanted.
#include "bnet_callback.h"
#include "bs_content_search.h"
#include "bs_string_list.h"

namespace {
// Struct_141335f10_fixed: BSFixedString; src: SHAPE
struct Struct_141335f10_fixed {
    const char* data;  // 00
};

// Struct_141335f10_optional: bnet_std::optional<long long>; src: SHAPE
struct Struct_141335f10_optional {
    long long value;                    // 00
    bool hasValue;                      // 08
};

// std::optional of a byte; src: SHAPE
struct Struct_141335f10_flag {
    unsigned char value;                // 0
    bool hasValue;                      // 1
};

using Words = bnet::SmallVector<unsigned long long, 4>;  // how many fit into them does not matter here
using Texts = bnet::SmallVector<bnet::InlineString<80>, 4>;

// Members with copy constructors of their own; src: SHAPE
struct Struct_141335f10_base {
    unsigned char _pad_00[0x30];
    Struct_141335f10_optional pageSize;  // 30  // src: GUESS (medium)
    unsigned char _pad_40[0x318];
};
struct Struct_141335f10_part398 {
    unsigned char data[0x68];
};
struct Struct_141335f10_part400 {
    unsigned char data[0x50];
};
struct Struct_141335f10_part5F0 {
    unsigned char data[0x40];
};

// Struct_141335f10_params: bnet::CatalogSearchParams (as in sub_14132c360); src: SHAPE
struct Struct_141335f10_params {
    Struct_141335f10_base base;         // 000
    Words unk358;                       // 358
    Struct_141335f10_part398 unk398;    // 398
    Struct_141335f10_part400 unk400;    // 400
    Texts unk450;                       // 450  // src: GUESS (low)
    Struct_141335f10_part5F0 unk5F0;    // 5F0
    Struct_141335f10_flag unk630;       // 630
    unsigned char _pad_632[6];
};
static_assert(offsetof(Struct_141335f10_params, unk398) == 0x398 && offsetof(Struct_141335f10_params, unk450) == 0x450 &&
                  offsetof(Struct_141335f10_params, unk630) == 0x630 && sizeof(Struct_141335f10_params) == 0x638,
              "Struct_141335f10_params layout");

// Opaque_141335f10_content: one result (BSPlatform::BSUserContent), not touched here; src: SHAPE
struct Opaque_141335f10_content;

// Struct_141335f10_paged: BSPlatform::pagedPlayerContentSearchBundles; src: SHAPE
struct Struct_141335f10_paged {
    Struct_141335f10_fixed name;                  // 000  // src: GUESS (medium)
    msvc::Function onResult;                      // 008  // src: GUESS (medium)
    Struct_141335f10_params params;               // 048  // src: GUESS (medium)
    BSTArray<Opaque_141335f10_content*> results;  // 680  // src: GUESS (low)
    unsigned long long operation;                 // 698  // src: GUESS (medium)
    unsigned long long page;                      // 6A0  // src: GUESS (medium)
    unsigned int count;                           // 6A8  // src: GUESS (medium)
};
static_assert(offsetof(Struct_141335f10_paged, results) == 0x680 && offsetof(Struct_141335f10_paged, page) == 0x6A0 &&
                  sizeof(Struct_141335f10_paged) == 0x6B0,
              "Struct_141335f10_paged layout");
}  // namespace

extern "C" void BSFixedString_ctor_b0f90(Struct_141335f10_fixed* self, const char* text);  // 140eb0f90: BSFixedString(text)
extern "C" void bnet_Mods_SearchParams_SearchParams_Copy(Struct_141335f10_base* self, const Struct_141335f10_base* other);  // 141335430: copy constructors
extern "C" void std_vector_ctor_34ff0(bnet::Vector<unsigned long long>* self, const bnet::Vector<unsigned long long>* other);  // 141334ff0: the heap part
extern "C" void bnet_FixedVector_assign_37000(Words* self, const Words* other);  // 141337000: operator=
extern "C" void bnet_Optional_Optional_Copy60(Struct_141335f10_part398* self, const Struct_141335f10_part398* other);  // 141334f00
extern "C" void bnet_Optional_FixedString_Optional_Copy(Struct_141335f10_part400* self, const Struct_141335f10_part400* other);  // 14126beb0
extern "C" void std_vector_0x60_vector_Copy(bnet::Vector<bnet::InlineString<80>>* self, const bnet::Vector<bnet::InlineString<80>>* other);  // 14126c060
extern "C" void bnet_FixedVector_assign_6f200(Texts* self, const Texts* other);  // 14126f200: operator=
extern "C" void bnet_FixedVector_ctor_34e60(Struct_141335f10_part5F0* self, const Struct_141335f10_part5F0* other);  // 141334e60
extern "C" long long* bnet_Optional_Get_Checked(Struct_141335f10_optional* self);  // 14133a0c0: the value; asserts that there is one

namespace {
// copy constructor of the parameters, inlined
__forceinline void CopyParams(Struct_141335f10_params* self, const Struct_141335f10_params* other) {
    bnet_Mods_SearchParams_SearchParams_Copy(&self->base, &other->base);
    std_vector_ctor_34ff0(&self->unk358, &other->unk358);
    self->unk358.size = 0;
    bnet_FixedVector_assign_37000(&self->unk358, &other->unk358);
    bnet_Optional_Optional_Copy60(&self->unk398, &other->unk398);
    bnet_Optional_FixedString_Optional_Copy(&self->unk400, &other->unk400);
    std_vector_0x60_vector_Copy(&self->unk450, &other->unk450);
    self->unk450.size = 0;
    bnet_FixedVector_assign_6f200(&self->unk450, &other->unk450);
    bnet_FixedVector_ctor_34e60(&self->unk5F0, &other->unk5F0);
    self->unk630.hasValue = other->unk630.hasValue;
    if (other->unk630.hasValue)
        self->unk630.value = other->unk630.value;
}
}  // namespace

extern "C" Struct_141335f10_paged* sub_141335f10(Struct_141335f10_paged* self /* src: GUESS (high) */, msvc::Function* onResult /* src: GUESS (high) */,
                                                 const Struct_141335f10_params* params /* src: GUESS (high) */, unsigned int pageSize /* src: GUESS (medium) */,
                                                 unsigned int count /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */) {
    BSFixedString_ctor_b0f90(&self->name, name);
    content_search::CopyFunction(&self->onResult, onResult);
    CopyParams(&self->params, params);
    BSTArrayHeapAllocator_ctor(&self->results);
    BSTArrayBase_ctor(&self->results.size);
    self->page = 1;
    self->count = count;
    Struct_141335f10_optional* size = &self->params.base.pageSize;  // src: GUESS (high)
    if (size->hasValue) {
        *bnet_Optional_Get_Checked(size) = pageSize;
    } else {
        size->value = pageSize;
        size->hasValue = true;
    }
    onResult->Tidy();
    return self;
}
