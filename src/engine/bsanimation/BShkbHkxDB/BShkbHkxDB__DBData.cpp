// BShkbHkxDB__DBData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BShkbHkxDB__DBData.h
#include "types/hkMemoryRouter.h"
#include "polymorphic_object.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkLoader.h"
#include "types/BSResource__StreamBase.h"
#include "types/BShkbHkxDB__DBData.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bc4590_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc4590_p {
    unsigned char _pad_0[0x10];
    unsigned char refCountAndFlags[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc4590_p) == 0x18, "Struct_140bc4590_p layout");
}

namespace {
// Struct_140bc4590_releaseNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc4590_releaseNode {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned char refCountAndFlags[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc4590_releaseNode) == 0x18, "Struct_140bc4590_releaseNode layout");
}
extern "C" char DAT_141a06228[];
extern "C" char* hkBufferedStreamReader_ctor(char* self, char* a2, unsigned int bufSize);  // 140aac330
extern "C" void** hkBufferedStreamReader_dtor_ac380(void** self);  // 140aac380
namespace {
struct Adaptor {
    void** vt;
    int flags;
    int pad;
    void* p;
    void* q;
};
struct Stream {
    char d[0x38];
    Stream(Adaptor* a) { hkBufferedStreamReader_ctor((char*)this, (char*)a, 0x200); }
    ~Stream() { hkBufferedStreamReader_dtor_ac380((void**)this); }
};
}
extern "C" void* vtbl_141a05f70[];
extern "C" unsigned int DAT_14325a844;
extern "C" void* hkLoader_dtor_3c300(void* self);  // 140c3c300
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
namespace {
struct DBData {
    void* vftable;
    uint16_t memSizeAndFlags;
    char pad[0x1E];

    __forceinline ~DBData() {
        vftable = vtbl_141a05f70;
        hkLoader_dtor_3c300(this);
    }

    static void operator delete(void* p, size_t n) {
        uint16_t sz = ((DBData*)p)->memSizeAndFlags;  // src: GUESS (medium) (header offset 8)
        unsigned int size = (sz == 0xFFFF) ? (unsigned int)n : (unsigned int)sz;  // src: GUESS (low) (0xFFFF = size from caller)
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) (TLS allocator slot)
        void* alloc = tls->heap;  // src: GUESS (low) (allocator pointer in TLS block)
        ((void (*)(void*, void*, unsigned long long))(*(const hkMemoryAllocator_vtbl**)alloc)->blockFree)(alloc, p, size);
    }
};
}

// sub_140bc4590  name: BShkbHkxDB::DBData::PlatformLoad  // src: LE_MAP (by vtable slot, confidence: high: slot 0xd of BShkbHkxDB::DBData; the LE vtables of the classes with this slot have it there)
// sub_140bc4590: lock-free ref-pinned StreamAdaptor build + vfunc dispatch + release
long long BShkbHkxDB__DBData::PlatformLoad_c4590(long long* srcHandle /* src: GUESS (medium) */) {
    SKD_FN(140bc4590);
    Adaptor adaptor;  // src: GUESS (medium)
    adaptor.flags = 0x1FFFF;
    adaptor.vt = (void**)BShkbHkxDB_StreamAdaptor_vftable;
    adaptor.p = (void*)*srcHandle;
    Struct_140bc4590_p* node = (Struct_140bc4590_p*)adaptor.p;  // src: GUESS (medium)
    if (adaptor.p) {
        // take a reference on the pinned node before building the adaptor
        long refCount = *(volatile long*)((Struct_140bc4590_p*)adaptor.p)->refCountAndFlags;  // src: GUESS (low)
        long prevCount;  // src: GUESS (low)
        do {
            prevCount = refCount;
            refCount = _InterlockedCompareExchange((volatile long*)((Struct_140bc4590_p*)adaptor.p)->refCountAndFlags, refCount + 0x1000, refCount);
        } while (refCount != prevCount);
        node = (Struct_140bc4590_p*)adaptor.p;
    }
    adaptor.q = 0;
    _m_prefetchw(node->refCountAndFlags);
    long refBits;  // src: GUESS (low)
    do {
        refBits = *(volatile long*)node->refCountAndFlags;
    } while (refBits != _InterlockedCompareExchange((volatile long*)node->refCountAndFlags, refBits | 0xE, refBits));
    ((BSResource__StreamBase*)node)->DoOpen();
    {
        Stream stream(&adaptor);  // src: GUESS (medium)
        this->resource = (long long)((hkLoader*)this)->load_9((hkStreamReader*)&stream);
    }
    adaptor.vt = (void**)BShkbHkxDB_StreamAdaptor_vftable;
    void* node2 = adaptor.p;  // src: GUESS (medium)
    _m_prefetchw(((Struct_140bc4590_p*)adaptor.p)->refCountAndFlags);
    long refBits2;  // src: GUESS (low)
    do {
        refBits2 = *(volatile long*)((Struct_140bc4590_p*)adaptor.p)->refCountAndFlags;
    } while (refBits2 != _InterlockedCompareExchange((volatile long*)((Struct_140bc4590_p*)adaptor.p)->refCountAndFlags, refBits2 & (long)0xFFFFFFF1, refBits2));
    long long ret = ((long long (*)(void*))(*(const BSResource__StreamBase_vtbl**)node2)->DoClose)(node2);  // src: GUESS (low)
    Struct_140bc4590_releaseNode* releaseNode = (Struct_140bc4590_releaseNode*)adaptor.p;  // src: GUESS (medium)
    if (releaseNode) {
        long count = *(volatile long*)&releaseNode->refCountAndFlags;  // src: GUESS (low)
        long prevCount2, nextCount;  // src: GUESS (low)
        do {
            prevCount2 = count;
            nextCount = count - 0x1000;
            count = _InterlockedCompareExchange((volatile long*)&releaseNode->refCountAndFlags, count - 0x1000, count);
        } while (count != prevCount2);
        ret = (unsigned int)count;
        if (((unsigned int)nextCount & 0xFFFFF000u) == 0)
            return (long long)((PolymorphicObject*)releaseNode)->DeletingDtor(1);
    }
    return ret;  // src: GUESS (low)
}

// sub_140bc6cd0  name: BShkbHkxDB::DBData::~DBData  // src: GUESS (confidence: high) (calls the inlined destructor resets vtable, runs sub_140c3c300, then frees self when flags bit 1 is )
// sub_140bc6cd0: Destroys the object; the caller's flag says whether its memory is freed too.
BShkbHkxDB__DBData* BShkbHkxDB__DBData::Destruct_140bc6cd0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140bc6cd0);
    DBData* self /* src: GUESS (high) */ = (DBData*)this;
    self->DBData::~DBData();
    if (flags & 1) {
        if (flags & 4) {
            // flag 4 selects the alternate free path
            crt_global_delete(self, 0x28);
        } else {
            DBData::operator delete(self, 0x28);  // src: GUESS (low)
        }
    }
    return (BShkbHkxDB__DBData*)self;  // src: GUESS (low)
}
