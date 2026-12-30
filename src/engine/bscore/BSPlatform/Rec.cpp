// Rec: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Rec.h
#include "types/Rec.h"
#include "global_names.h"  // global names
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);
extern "C" void BSTArrayBase_dtor_e0ca0(void*);
extern "C" void BSTArrayHeapAllocator_dtor(void*);
// 140ce0f30
namespace {
struct ArrAlloc {
    void* data;
    unsigned long long cap;
    ~ArrAlloc() { BSTArrayHeapAllocator_dtor(this); }
};
struct ArrBase {
    unsigned size;
    unsigned pad;
    ~ArrBase() { BSTArrayBase_dtor_e0ca0(this); }
};
struct Arr : ArrAlloc, ArrBase {
    ~Arr() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(this);
            size = 0;
        }
    }
};
struct Rec_1401b1190 {
    Arr a0;                             // +0x00
    Arr a18;                            // +0x18
    Arr a30;                            // +0x30
};
}
// 140ce0f30
namespace {
struct ArrAlloc_1401b1fd0 {
    void* data;
    unsigned long long cap;
    ~ArrAlloc_1401b1fd0() { BSTArrayHeapAllocator_dtor(this); }
};
struct ArrBase_1401b1fd0 {
    unsigned size;
    unsigned pad;
    ~ArrBase_1401b1fd0() { BSTArrayBase_dtor_e0ca0(this); }
};
struct Arr_1401b1fd0 : ArrAlloc_1401b1fd0, ArrBase_1401b1fd0 {
    ~Arr_1401b1fd0() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(this);
            size = 0;
        }
    }
};
struct Rec_1401b1fd0 {
    Arr_1401b1fd0 a0;                   // +0x00
    Arr_1401b1fd0 a18;                  // +0x18
    Arr_1401b1fd0 a30;                  // +0x30
};
}
// Copy-constructs a record (string, two BSTArrays, scalars) from another record; returns dst.
namespace {
// Struct_140a74320_otherBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a74320_otherBytes {
    unsigned char _pad_0[0x28];
    unsigned char version[0x18];  // +28  src: GUESS (medium)
    void* name;  // 40  src: GUESS (low)
    unsigned char _pad_48[0x8];
    void* strings;  // 50  src: GUESS (low)
    unsigned char _pad_58[0x8];
    unsigned int count;  // 60  src: GUESS (low)
    unsigned char _pad_64[0x4];
    unsigned long long unk68;           // 68
    unsigned long long unk70;           // 70
    char unk78;                         // 78
    unsigned char _pad_79[0x7];
};
static_assert(sizeof(Struct_140a74320_otherBytes) == 0x80, "Struct_140a74320_otherBytes layout");
}
namespace {
// Struct_140a74320_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a74320_self {
    unsigned char _pad_0[0x28];
    unsigned char version[0x18];          // 28  src: GUESS (medium)
    unsigned long long name;           // 40  src: GUESS (medium)
    unsigned int unk48;                 // 48
    unsigned char _pad_4C[0x4];
    void* strings;                        // 50  src: GUESS (low)
    unsigned int stringsCapacity;                 // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
    unsigned stringsCount;  // 60  src: GUESS (medium)
    unsigned char _pad_64[0x4];
    unsigned long long unk68;           // 68
    unsigned long long unk70;           // 70
    char unk78;                         // 78
    unsigned char _pad_79[0x7];
};
static_assert(sizeof(Struct_140a74320_self) == 0x80, "Struct_140a74320_self layout");
}
struct Rec;
struct BSStr;
struct IAllocatorFunctor;
extern "C" char DAT_141b58020[];
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);
extern "C" char* BSTArrayBase_ctor(void* a);
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);
// 140ce0f30
namespace {
struct Arr_140ec9de0 {
    void* p;
    void* q;
    unsigned cnt;
    unsigned pad;
    ~Arr_140ec9de0() {
        if (p) {
            BSTArrayHeapAllocator_Deallocate(this);
            cnt = 0;
        }
        BSTArrayBase_dtor_e0ca0(&cnt);
        BSTArrayHeapAllocator_dtor(this);
    }
};
struct Rec_140ec9de0 {
    Arr_140ec9de0 a, b, c;
};
}

// sub_1401b1190  name: Rec::~Rec  // src: GUESS (confidence: high) (function body is the Rec destructor call)
// sub_1401b1190 -- destructor of a record holding three BSTArray-style members at +0x00/+0x18/+0x30
// (heap allocator {data,capacity} + base {size} at +0x10).  Members are destroyed in reverse
// order; each array frees its buffer (sub_140ce0ed0) and zeroes its size when non-empty, then
// runs the base (sub_140ce0ca0) and allocator (sub_140ce0f30) dtors.
void Rec::Destruct_1401b1190() {
    SKD_FN(1401b1190);
    Rec_1401b1190* self /* src: GUESS (high) */ = (Rec_1401b1190*)this;
    self->Rec_1401b1190::~Rec_1401b1190();
}

// sub_1401b1fd0  name: Rec::~Rec  // src: GUESS (confidence: high) (out-of-line destructor thunk; body runs member dtors in reverse)
// sub_1401b1fd0 -- destructor of a record holding three BSTArray-style members at +0x00/+0x18/+0x30
// (heap allocator {data,capacity} + base {size} at +0x10).  Members are destroyed in reverse
// order; each array frees its buffer (sub_140ce0ed0) and zeroes its size when non-empty, then
// runs the base (sub_140ce0ca0) and allocator (sub_140ce0f30) dtors.
void Rec::Destruct_1401b1fd0() {
    SKD_FN(1401b1fd0);
    Rec_1401b1fd0* r /* src: GUESS (high) */ = (Rec_1401b1fd0*)this;
    r->Rec_1401b1fd0::~Rec_1401b1fd0();
}

// sub_140a74320  name: Rec::Rec  // src: GUESS (confidence: high) (copy-ctor: base copy, member copy at +0x28, returns dst)
// Copy-constructs a record (string, two BSTArrays, scalars) from another record; returns dst.
Rec* Rec::Construct_140a74320(const Rec* other /* src: GUESS (high) */) {
    SKD_FN(140a74320);
    Struct_140a74320_self* self = (Struct_140a74320_self*)this;
    const Struct_140a74320_otherBytes* otherBytes = (Struct_140a74320_otherBytes*)other;  // src: GUESS (medium)
    BSPlatform_ContentId_ContentId_Copy(this, other);
    Rec_ctor_e7ac0(&self->version, (char*)&otherBytes->version[0]);
    self->name = 0;
    self->unk48 = 0;
    const char* name = str_Empty_19;  // src: GUESS (medium) (string default when source is empty)
    if (otherBytes->name)
        name = (const char*)otherBytes->name;
    BSString_Set_0d710(&self->name, name, 0);
    BSTArrayHeapAllocator_ctor(&self->strings);
    BSTArrayBase_ctor(&self->stringsCount);
    void* hdrA[2];  // src: GUESS (low) (array header, vtable + owner pointer)
    void* hdrB[2];  // src: GUESS (low) (array header, vtable + owner pointer)
    hdrA[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    hdrA[1] = &self->strings;
    BSTArrayBase_InitialReserve(&self->stringsCount, hdrA, otherBytes->count, 8);
    hdrA[0] = BSTArrayBase_IAllocatorFunctor_vftable;
    unsigned count = otherBytes->count;  // src: GUESS (medium) (element count of source array)
    if (count) {
        void** it = (void**)otherBytes->strings;  // src: GUESS (medium) (source element cursor)
        void** endIt = it + count;  // src: GUESS (medium) (one past last source element)
        while (it != endIt) {
            hdrB[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            hdrB[1] = &self->strings;
            unsigned idx = BSTArrayBase_AddUninitialized(&self->stringsCount, hdrB,  // src: GUESS (low)
                                                         self->stringsCapacity, 8);  // src: GUESS (medium) (new slot index)
            hdrB[0] = BSTArrayBase_IAllocatorFunctor_vftable;
            if (idx != 0xFFFFFFFFu)
                BSFixedString_ctor_b1040((void**)self->strings + idx, it);  // src: GUESS (low)
            it++;
        }
    }
    self->unk68 = otherBytes->unk68;
    self->unk70 = otherBytes->unk70;
    self->unk78 = otherBytes->unk78;
    return this;
}

// sub_140ec9de0  name: Rec::~Rec  // src: GUESS (confidence: high) (destructor body calls ~Arr on three members)
// sub_140ec9de0 -- destructor of a record holding three array members (+0x30, +0x18, +0x00), each cleared/freed through helpers.
void Rec::Destruct_140ec9de0() {
    SKD_FN(140ec9de0);
    Rec_140ec9de0* r = (Rec_140ec9de0*)this;
    r->~Rec_140ec9de0();
}
