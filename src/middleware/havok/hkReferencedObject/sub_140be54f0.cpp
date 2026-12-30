// name: BShkbUtils::BuildClipTriggers  // src: GUESS (confidence: medium) (fills a clip's trigger array with the event ids and payloads from the animation data)
// Reconstruct sub_140be54f0: populate clip trigger array and resolve event names/payloads
#include "types/hkReferencedObject.h"
#include "types/hkbAnimationBindingSet.h"
#include "types/Struct_140be54f0.h"
#include "types/hkbCharacterStringData.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_140be54f0_tracksBase: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140be54f0_tracksBase {
    unsigned char _pad_0[0x8];
    char* annotations;                        // 08  src: GUESS (medium)
    int annotationCount;                          // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140be54f0_annotsBase: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140be54f0_annotsBase {
    unsigned char _pad_0[0x8];
    unsigned long long text;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140be54f0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140be54f0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140be54f0_data_el) == 0x18, "Struct_140be54f0_data_el layout");
}

namespace {
struct Struct_140be54f0_inner;
}
namespace {
// Struct_140be54f0_loaded: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be54f0_loaded {
    unsigned char _pad_0[0x18];
    Struct_140be54f0_inner* animation;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be54f0_loaded) == 0x20, "Struct_140be54f0_loaded layout");
}

namespace {
// Struct_140be54f0_clipObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be54f0_clipObj {
    unsigned char _pad_0[0x10];
    char* binding;                        // 10  src: GUESS (medium)
    unsigned char triggers[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140be54f0_clipObj) == 0x20, "Struct_140be54f0_clipObj layout");
}

namespace {
// Struct_140be54f0_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be54f0_inner {
    unsigned char _pad_0[0x10];
    int animationType;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140be54f0_inner) == 0x14, "Struct_140be54f0_inner layout");
}

namespace {
// Struct_140be54f0_obj10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be54f0_obj10 {
    unsigned char _pad_0[0x18];
    char* anim;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140be54f0_obj10) == 0x20, "Struct_140be54f0_obj10 layout");
}

namespace {
struct RefObj {
    void* vftable;
    uint32_t memSizeAndFlags;
};

struct ArrData {
    Struct_140be54f0_data_el* data;
    int size;
    int capacityAndFlags;
};
}  // namespace

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerTempAllocator_Allocator_bufFree(__int64 a1, __int64 buffer, unsigned int a3);  // 140aa3b30
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a);  // 140aa77f0
extern "C" void* hkbAnimationBindingWithTriggers_ctor(void* mem);  // 140af9940
extern "C" int hkbBehaviorLinkingUtils_SplitAnnotationToEventAndPayload(void* a, long long* s, void* t);  // 140b2b5e0
extern "C" void hkaQuantizedAnimation_SetSkeleton(char* a, unsigned long long b);  // 140bfec80
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0

extern "C" void* vtbl_1419dd3d8[];
extern "C" void** DAT_1420bce00;
extern "C" void** DAT_1420bce08;
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_14326ff10[];

namespace {

struct BSFixedString {
    char* data;

    __forceinline BSFixedString(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
        if (!s) {
            void* empty = InputEvent_QUserEvent_7eed0();
            BSFixedString_assign_b11e0(&data, (char**)empty);
        }
    }
    __forceinline ~BSFixedString() {
        BSFixedString_Release(&data);
    }
};

struct hkStringBuf {
    char* data;
    int size;
    int capacityAndFlags;
    char buf[0x80];

    __forceinline hkStringBuf() {
        data = buf;
        capacityAndFlags = (int)0x80000080u;
        size = 1;
        buf[0] = 0;
    }
    __forceinline ~hkStringBuf() {
        size = 0;
        if (capacityAndFlags >= 0) {
            void** alloc = (void**)(&hkContainerTempAllocator_s_alloc);
            typedef void(__fastcall * FreeFn)(void**, char*, unsigned int);
            (*(FreeFn*)((char*)*alloc + 0x20))(alloc, data, (unsigned int)(capacityAndFlags & 0x3FFFFFFF));
        }
        data = nullptr;
        capacityAndFlags = (int)0x80000000u;
    }
};

struct hkStringPtr {
    const char* data;
    __forceinline hkStringPtr() {
        hkStringPtr_ctor_a76c0((char*)this);
    }
    __forceinline ~hkStringPtr() {
        hkContainerTempAllocator_Allocator_bufFree((__int64)this, 0, 0);
    }
};

struct hkbStringEventPayload : RefObj {
    hkStringPtr data;

    static __forceinline void* operator new(size_t sz) {
        void*** tls = (void***)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void** alloc = tls[0xB];
        typedef void*(__fastcall * AllocFn)(void**, unsigned int);
        void* p = (*(AllocFn*)((char*)*alloc + 8))(alloc, (unsigned int)sz);
        *((uint16_t*)p + 4) = (uint16_t)sz;
        return p;
    }
    static __forceinline void operator delete(void* p) noexcept {
        if (p) {
            void*** tls = (void***)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            void** alloc = tls[0xB];
            typedef void(__fastcall * FreeFn)(void**, void*, unsigned int);
            (*(FreeFn*)((char*)*alloc + 0x10))(alloc, p, *((uint16_t*)p + 4));
        }
    }

    __forceinline hkbStringEventPayload(const char* str) {
        memSizeAndFlags = 0x1FFFF;
        vftable = vtbl_1419dd3d8;
        hkStringPtr_ctor_a77f0(&data, (void*)str);
    }
};

struct hkRefPtr {
    hkbStringEventPayload* ptr;

    __forceinline hkRefPtr() : ptr(nullptr) {}
    __forceinline hkRefPtr(hkbStringEventPayload* p) {
        if (p) {
            hkReferencedObject_AddReference((char*)p);
        }
        ptr = p;
    }
    __forceinline hkRefPtr(const hkRefPtr& o) {
        if (o.ptr) {
            hkReferencedObject_AddReference((char*)o.ptr);
        }
        ptr = o.ptr;
    }
    __forceinline ~hkRefPtr() {
        if (ptr) {
            hkReferencedObject_RemoveReference((RefObj*)ptr);
        }
    }
    __forceinline void assign(hkbStringEventPayload* p) {
        if (p) {
            hkReferencedObject_AddReference((char*)p);
        }
        if (ptr) {
            hkReferencedObject_RemoveReference((RefObj*)ptr);
        }
        ptr = p;
    }
};

struct EventProp {
    int id;
    hkRefPtr payload;

    __forceinline EventProp(int i) : id(i), payload() {}
    __forceinline EventProp(int i, hkbStringEventPayload* p) : id(i), payload(p) {}
};

struct TriggerElem {
    float localTime;
    int pad4;
    int eventId;
    int padC;
    hkRefPtr payload;

    static __forceinline void* operator new(size_t, void* p) noexcept { return p; }
    static __forceinline void operator delete(void*, void*) noexcept {}

    __forceinline TriggerElem(float t, int id, hkbStringEventPayload* p)
        : localTime(t), eventId(id), payload() {
        if (p) {
            hkReferencedObject_AddReference((char*)p);
            if (payload.ptr) {
                hkReferencedObject_RemoveReference((RefObj*)payload.ptr);
            }
            payload.ptr = p;
        }
    }
    __forceinline TriggerElem(float t, int id)
        : localTime(t), eventId(id), payload() {}
};

struct HashNode {
    char* key;
    unsigned int val;
    uint32_t padC;
    HashNode* next;
};

struct HashTable {
    char pad0[0xC];
    unsigned int capacity;
    char pad10[0x8];
    HashNode* sentinel;
    uint64_t pad20;
    HashNode* buckets;
};

__forceinline unsigned int LookupEvent(HashTable* table, char* key) {
    unsigned int res = 0xFFFFFFFF;
    unsigned int hash;
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)key);
    HashNode* buckets = table->buckets;
    if (buckets) {
        HashNode* node = &buckets[hash & (table->capacity - 1)];
        if (node->next) {
            while (node->key != key) {
                node = node->next;
                if (node == table->sentinel) {
                    return res;
                }
            }
            res = node->val;
        }
    }
    return res;
}

}  // namespace

extern "C" void sub_140be54f0(
    hkbCharacterStringData* stringData /* src: GUESS (medium) */,
    hkbAnimationBindingSet* bindingSet /* src: GUESS (medium) */,
    hkReferencedObject* loader /* src: GUESS (medium) */,
    void* loadContext /* src: GUESS (medium) */,
    HashTable* eventTable /* src: GUESS (medium) */,
    unsigned long long skeleton /* src: GUESS (medium) */) {
    hkbCharacterStringData* const self_ = (hkbCharacterStringData*)stringData;
    if (!stringData) {
        return;
    }

    int64_t count = (*(clib::hkArray*)&self_->animationNames).size;
    ArrData* outArr = (ArrData*)&bindingSet->bindings;
    if ((outArr->capacityAndFlags & 0x3FFFFFFF) < (int)count) {
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, outArr, (int)count, 8);
    }

    if (outArr->size != 0 || (int)count <= 0) {
        return;
    }

    int64_t altCount = (*(clib::hkArray*)&self_->animationFilenames).size;
    for (int64_t i = 0; i < count; ++i) {
        uint64_t strPtr = ((uint64_t*)(*(uint64_t*)&(*(clib::hkArray*)&self_->animationNames).data))[i] & ~1ULL;
        if (i < altCount) {
            uint64_t altPtr = ((uint64_t*)(*(uint64_t*)&(*(clib::hkArray*)&self_->animationFilenames).data))[i] & ~1ULL;
            if (altPtr) {
                strPtr = altPtr;
            }
        }
        if (!strPtr) {
            continue;
        }

        void*** tls = (void***)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void** alloc = tls[0xB];
        typedef void*(__fastcall * AllocFn)(void**, unsigned int);
        void* rawMem = (*(AllocFn*)((char*)*alloc + 8))(alloc, 0x28);
        *((uint16_t*)rawMem + 4) = 0x28;
        Struct_140be54f0_clipObj* clipObj = (Struct_140be54f0_clipObj*)hkbAnimationBindingWithTriggers_ctor(rawMem);

        typedef char*(__fastcall * LoadFn)(void*, void*, uint64_t, void*);
        Struct_140be54f0_loaded* loaded = (Struct_140be54f0_loaded*)(*(LoadFn*)(*(char**)loader + 0x18))(loader, loadContext, strPtr, g_hkClass);
        clipObj->binding = (char*)loaded;
        if (loaded) {
            Struct_140be54f0_inner* inner = loaded->animation;
            if (inner && inner->animationType == 6) {
                hkaQuantizedAnimation_SetSkeleton((char*)inner, skeleton);
            }
        }

        if (outArr->size == (outArr->capacityAndFlags & 0x3FFFFFFF)) {
            hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, outArr, 8);
        }
        ((char**)outArr->data)[outArr->size] = (char*)clipObj;
        outArr->size++;

        Struct_140be54f0_obj10* obj10 = (Struct_140be54f0_obj10*)clipObj->binding;
        if (!obj10) {
            continue;
        }

        Struct_140be54f0* anim = (Struct_140be54f0*)obj10->anim;
        int64_t numTracks = anim->unk30;
        if (numTracks <= 0) {
            continue;
        }

        int64_t trackOffset = 0;
        do {
            char* tracksBase = (char*)anim->unk28;
            int64_t numAnnotations = *(int32_t*)&((Struct_140be54f0_tracksBase*)((char*)tracksBase + trackOffset))->annotationCount;
            if (numAnnotations > 0) {
                int64_t annotOffset = 0;
                do {
                    char* annotsBase = ((Struct_140be54f0_tracksBase*)((char*)tracksBase + trackOffset))->annotations;
                    const char* text = (const char*)(*(uint64_t*)&((Struct_140be54f0_annotsBase*)((char*)annotsBase + annotOffset))->text & ~1ULL);
                    BSFixedString eventName(text);

                    unsigned int eventId = LookupEvent(eventTable, eventName.data);
                    if (eventId != 0xFFFFFFFF) {
                        EventProp prop((int)eventId);
                        float t = *(float*)(annotsBase + annotOffset);
                        ArrData* trigArr = (ArrData*)&clipObj->triggers;
                        if (trigArr->size == (trigArr->capacityAndFlags & 0x3FFFFFFF)) {
                            hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, trigArr, 0x18);
                        }
                        TriggerElem* dst = (TriggerElem*)((char*)(trigArr->data)[trigArr->size].unk00);
                        if (dst) {
                            new (dst) TriggerElem(t, (int)eventId);
                        }
                        trigArr->size++;
                    } else {
                        hkStringBuf buf1;
                        hkStringBuf buf2;
                        const char* rawText = (const char*)(*(uint64_t*)&((Struct_140be54f0_annotsBase*)((char*)annotsBase + annotOffset))->text & ~1ULL);
                        if (hkbBehaviorLinkingUtils_SplitAnnotationToEventAndPayload((void*)rawText, (long long*)&buf1, &buf2)) {
                            BSFixedString parsedName(buf1.data);
                            unsigned int parsedId = LookupEvent(eventTable, parsedName.data);
                            if (parsedId != 0xFFFFFFFF) {
                                hkbStringEventPayload* payload = new hkbStringEventPayload(buf2.data);
                                EventProp prop(-1);
                                float t = *(float*)(annotsBase + annotOffset);
                                EventProp tempProp((int)parsedId, payload);
                                prop.id = tempProp.id;
                                prop.payload.assign(tempProp.payload.ptr);

                                ArrData* trigArr = (ArrData*)&clipObj->triggers;
                                if (trigArr->size == (trigArr->capacityAndFlags & 0x3FFFFFFF)) {
                                    hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, trigArr, 0x18);
                                }
                                TriggerElem* dst = (TriggerElem*)((char*)(trigArr->data)[trigArr->size].unk00);
                                if (dst) {
                                    new (dst) TriggerElem(t, (int)parsedId, payload);
                                }
                                trigArr->size++;
                            }
                        }
                    }

                    annotOffset += 0x10;
                    --numAnnotations;
                } while (numAnnotations);
            }
            trackOffset += 0x18;
            --numTracks;
        } while (numTracks);
    }
}
