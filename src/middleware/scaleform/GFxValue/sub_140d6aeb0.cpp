// name: GASArraySortOnFunctor::GASArraySortOnFunctor  // src: GUESS (confidence: medium) (keeps the object, field names, flags and environment and makes a comparison for each field)
#include <stdint.h>
#include <string.h>

namespace {
// Struct_140d6aeb0_unk20_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d6aeb0_unk20_el {
    unsigned char _pad_0[0x18];
    unsigned char localFrame[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_20[0x18];
};
static_assert(sizeof(Struct_140d6aeb0_unk20_el) == 0x38, "Struct_140d6aeb0_unk20_el layout");
}

namespace {
// Struct_140d6aeb0_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140d6aeb0_p {
    unsigned char _pad_0[0x8];
    char functionFlags;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x2F];
};
static_assert(sizeof(Struct_140d6aeb0_p) == 0x38, "Struct_140d6aeb0_p layout");
}

namespace {
// Struct_140d6aeb0_c: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d6aeb0_c {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6aeb0_c) == 0x14, "Struct_140d6aeb0_c layout");
}

namespace {
// Struct_140d6aeb0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d6aeb0_a1 {
    long long arrayInterface;                    // 00  src: GUESS (low)
    long long unk08;                    // 08
    long long environment;                    // 10  src: GUESS (low)
    long long log;                    // 18  src: GUESS (low)
    long long functors;                    // 20  src: GUESS (medium)
    long long size;                    // 28  src: GUESS (low)
    long long capacity;                    // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140d6aeb0_a1) == 0x38, "Struct_140d6aeb0_a1 layout");
}

namespace {
// Struct_140d6aeb0_a4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d6aeb0_a4 {
    unsigned long long flagsArray;           // 00  src: GUESS (medium)
    unsigned long long count;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d6aeb0_a4) == 0x10, "Struct_140d6aeb0_a4 layout");
}

namespace {
// Struct_140d6aeb0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d6aeb0_dst {
    long long arrayInterface;                    // 00  src: GUESS (low)
    int sortFlags;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    long long function;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    long long environment;                    // 28  src: GUESS (medium)
    long long log;                    // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6aeb0_dst) == 0x38, "Struct_140d6aeb0_dst layout");
}

extern "C" void GArrayData_GASArraySortFunctor_Resize(long long* self, void* heapOwner, unsigned long long size);  // 140d6d750
extern "C" void GASFunctionRefBase_Assign(long long* dest, long long* other);  // 140d16820
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80

namespace {
struct TempItem {
    long long f0;
    int f8;
    int padC;
    Struct_140d6aeb0_c* p10;
    Struct_140d6aeb0_c* p18;
    unsigned char flags;
    char pad21[7];
    long long f28;
    long long f30;
};
}

extern "C" long long* sub_140d6aeb0(
    Struct_140d6aeb0_a1* self /* src: GUESS (low) */,
    long long arrayInterface /* src: GUESS (low) */,
    long long a3,
    Struct_140d6aeb0_a4* options /* src: GUESS (low) */,
    long long environment /* src: GUESS (low) */,
    long long log /* src: GUESS (low) */) {
    self->arrayInterface = arrayInterface;
    self->unk08 = a3;
    self->environment = environment;
    self->log = log;
    self->functors = 0;
    self->size = 0;
    self->capacity = 0;

    unsigned long long count = options->count;
    unsigned long long oldSize = self->size;
    GArrayData_GASArraySortFunctor_Resize(&self->functors, &self->functors, count);

    if (count > oldSize) {
        unsigned long long diff = count - oldSize;
        if (diff != 0) {
            Struct_140d6aeb0_p* p = (Struct_140d6aeb0_p*)((Struct_140d6aeb0_unk20_el*)self->functors)[oldSize].localFrame;
            do {
                p->functionFlags = 0;
                *(long long*)((char*)p - 8) = 0;
                *(long long*)p = 0;
                ++p;
                --diff;
            } while (diff != 0);
        }
    }

    unsigned int i = 0;
    if ((unsigned long long)self->size > 0) {
        unsigned long long idx = 0;
        do {
            Struct_140d6aeb0_dst* dst = &((Struct_140d6aeb0_dst*)self->functors)[idx];
            int val = ((int*)options->flagsArray)[idx];

            TempItem tmp;
            tmp.f8 = val;
            tmp.f0 = arrayInterface;
            tmp.flags = 0;
            tmp.p10 = nullptr;
            tmp.p18 = nullptr;
            tmp.f28 = environment;
            tmp.f30 = log;

            dst->arrayInterface = arrayInterface;
            dst->sortFlags = tmp.f8;
            GASFunctionRefBase_Assign(&dst->function, (long long*)&tmp.p10);
            dst->environment = tmp.f28;
            dst->log = tmp.f30;

            unsigned char fl = tmp.flags;
            if ((fl & 2) == 0) {
                Struct_140d6aeb0_c* c = tmp.p10;
                if (c) {
                    int rc = c->refCount;
                    if ((rc & 0x3FFFFFF) != 0) {
                        c->refCount = rc - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)c);
                        fl = tmp.flags;
                    }
                }
            }
            tmp.p10 = nullptr;
            if ((fl & 1) == 0) {
                Struct_140d6aeb0_c* c = tmp.p18;
                if (c) {
                    int rc = c->refCount;
                    if ((rc & 0x3FFFFFF) != 0) {
                        c->refCount = rc - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)c);
                    }
                }
            }
            ++i;
            idx = i;
        } while (idx < (unsigned long long)self->size);
    }

    return (long long*)self;
}
