// name: hkMemoryResourceContainer::parentTo  // src: HAVOK_SDK (vtable slot 0xe of hkMemoryResourceContainer, declared by hkResourceContainer: std::int32_t parentTo(hkResourceContainer* newParent))
// Refuses (hkError id 0xabba4554, returns HK_FAILURE = 1) when this container is an ancestor of newParent (walked
// through vfunc +0x48, getParent). Otherwise removes this from its current parent's child array (+0x30, hkRefPtr
// elements), appends it to newParent's children and stores newParent at +0x18. Returns HK_SUCCESS = 0.
#include "types/hkError.h"
#include "types/hkReferencedObject.h"
#include "types/hkMemoryResourceContainer.h"
#include "types/Struct_140aaf000.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b33980_newParent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b33980_newParent {
    unsigned char _pad_0[0x10];
    unsigned char name[0x20];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char children[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b33980_newParent) == 0x38, "Struct_140b33980_newParent layout");
}

namespace {
struct ArrData {
    void** data;
    int size;
    int capFlags;
};
}  // namespace

extern "C" char DAT_1420bce08[];
extern "C" void* DAT_14325a898;  // hkError instance

extern "C" void hkReferencedObject_RemoveReference(void*);  // 140aa2770: hkReferencedObject::removeReference
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90: hkErrStream ctor
extern "C" void* hkOstream_write_char_const(char* self, const char* str);  // 140aaf000: operator<<(const char*)
extern "C" Struct_140aaf000* hkOstream_write_hkStringPtr_const(void* ostream, void* text);  // 140aaf270: operator<<(const hkStringPtr&)
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0: hkOstream dtor

extern "C" int sub_140b33980(hkMemoryResourceContainer* self, Struct_140b33980_newParent* newParent) {
    for (char* p = (char*)newParent; p != nullptr;) {
        if (p == (char*)self) {
            void* stream[4];
            char buf[0x200];
            hkErrStream_ctor(stream, buf, 0x200);
            void* s = hkOstream_write_char_const((char*)stream, "Cannot parent '");
            s = hkOstream_write_hkStringPtr_const(s, &self->name);
            s = hkOstream_write_char_const((char*)s, "' to '");
            s = hkOstream_write_hkStringPtr_const(s, &newParent->name);
            hkOstream_write_char_const((char*)s, "' as this would create a circular dependency ");
            ((hkError*)hkSingleton_hkError_s_instance)->message(1, 0xabba4554, buf, "ResourceDatabase\\hkResourceHandle.cpp", 0x198);
            hkOstream_dtor_aeed0(stream);
            return 1;
        }
        p = ((char* (*)(char*))(*(void***)p)[9])(p);
    }

    self->AddReference();
    if (self)
        self->AddReference();

    // index of this in the old parent's children
    int index = 0;
    {
        hkMemoryResourceContainer* parent = self->parent;
        long long n = parent->children.size;
        bool hit = false;
        if (n > 0) {
            void** c = (void**)parent->children.data;
            long long i = 0;
            do {
                if (*c == self) {
                    hit = true;
                    break;
                }
                ++index;
                ++i;
                ++c;
            } while (i < n);
        }
        if (!hit)
            index = -1;
    }
    hkReferencedObject_RemoveReference(self);

    // removeAtAndCopy(index)
    {
        ArrData* children = (ArrData*)&self->parent->children.data;
        void** data = children->data;
        if (data[index])
            hkReferencedObject_RemoveReference(data[index]);
        data[index] = nullptr;
        --children->size;
        void** dst = children->data + index;
        int bytes = (children->size - index) << 3;
        if (bytes > 0) {
            unsigned long long cnt = ((unsigned)(bytes - 1) >> 3) + 1;
            do {
                dst[0] = dst[1];
                ++dst;
            } while (--cnt);
        }
    }

    // newParent->children.pushBack(this)
    self->AddReference();
    ArrData* dstArr = (ArrData*)&newParent->children;
    if (dstArr->size == (dstArr->capFlags & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, dstArr, 8);
    void** slot = dstArr->data + dstArr->size;
    if (slot) {
        self->AddReference();
        *slot = self;
    }
    ++dstArr->size;
    hkReferencedObject_RemoveReference(self);

    *(char**)&self->parent = (char*)newParent;
    hkReferencedObject_RemoveReference(self);
    return 0;
}
