// name: hkbBehaviorLinkingUtils::linkClipBindings  // src: FO4_PDB (hkbBehaviorLinkingUtils::linkClipBindings, obj order: same position between paired neighbours, sim 0.71)
// sub_140b2bee0: binds animation tracks and sets up splines/reference objects for Havok animation data
#include "types/hkStringBuf.h"
#include "types/Struct_140b2bee0.h"
#include "types/hkbClipGenerator.h"
#include <windows.h>
#include <stdint.h>
#include <string.h>
#include "types/Struct_140ab59a0.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkaDefaultAnimationControl.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b2bee0_base: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140b2bee0_base {
    unsigned char _pad_0[0x50];
    void* node;  // 50  src: GUESS (medium)
    unsigned char _pad_58[0x8];
    char* nodeExtra;  // 60  src: GUESS (low)
};
}

namespace {
// Struct_140b2bee0_unk30_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b2bee0_unk30_el {
    unsigned char name[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b2bee0_unk30_el) == 0x8, "Struct_140b2bee0_unk30_el layout");
}

namespace {
// Struct_140b2bee0_DAT_1420bce00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b2bee0_DAT_1420bce00 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b2bee0_DAT_1420bce00) == 0x28, "Struct_140b2bee0_DAT_1420bce00 layout");
}

namespace {
// Struct_140b2bee0_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b2bee0_a4 {
    unsigned char _pad_0[0x80];
    void* rootGenerator;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b2bee0_a4) == 0x88, "Struct_140b2bee0_a4 layout");
}

namespace {
// Struct_140b2bee0_extra: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b2bee0_extra {
    unsigned char _pad_0[0xB8];
    char* eventIdMap;  // B8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b2bee0_extra) == 0xC0, "Struct_140b2bee0_extra layout");
}

namespace {
// Struct_140b2bee0_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b2bee0_inner {
    unsigned char _pad_0[0x10];
    int animationType;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140b2bee0_inner) == 0x14, "Struct_140b2bee0_inner layout");
}

namespace {
// Struct_140b2bee0_loaded: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b2bee0_loaded {
    unsigned char _pad_0[0x18];
    Struct_140b2bee0_inner* animation;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b2bee0_loaded) == 0x20, "Struct_140b2bee0_loaded layout");
}

// hkaDefaultAnimationControl in sub_140b2bee0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
struct RefObj {
    void* vtbl;
};

struct Tab140ab5b10 {
    char data[0x18];
};

struct HkArray144 {
    char* data;
    int size;
    int capAndFlags;
};

struct HkStringBuf {
    char* data;
    int size;
    int capAndFlags;
    char inplace[0x80]; /* hkStringBuf: sub_140aad370 points data at this+0x10 (inplace capacity 0x80); retail slot is 0x90 */
};
}  // namespace

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char* crt_strrchr_a5c00(const char* str, int c);  // 140aa5c00
extern "C" void* hkStringBuf_ctor_ad370(char* self, const char* src);  // 140aad370
extern "C" hkStringBuf* hkStringBuf_assign(char* self, const char* p2);
extern "C" void hkStringBuf_lowerCase(char* self);  // 140aaeb10
extern "C" char* hkClass_isSuperClass(char* self, char* out, char* startClass);  // 140ab1720
extern "C" Struct_140ab59a0* hkCachedHashMap_ctor_b5560(void** out, unsigned int a2);  // 140ab5560
extern "C" void hkCachedHashMap_dtor_b55b0(char* a);  // 140ab55b0
extern "C" void* hkCachedHashMap_getWithDefault(void* a, void* b, void* c);  // 140ab5ab0
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);
extern "C" void hkbClipGenerator_setAnimationControl(hkbClipGenerator* self, void* p);  // 140ae96c0
extern "C" void hkbUtils_collectNodesLeafFirst(void* node, void* graph, int flags, void* nodeInfos, long long context);  // 140aef720
extern "C" void hkbBehaviorLinkingUtils_addAnnotationTriggers(hkbClipGenerator* clip, char* eventOfText, char* idMap);  // 140b2b690
extern "C" void hkbBehaviorLinkingUtils_loadAnimations(Struct_140b2bee0* names, void* set, char* loader, unsigned long long rootPath, unsigned long long eventOfText, unsigned long long skeleton);  // 140b2c290
extern "C" char* BSConvertStringData(char* s);  // 140b2d8b0
extern "C" long long* hkaDefaultAnimationControl_ctor_f5ca0(long long* self, long long a, char flag, unsigned c);  // 140bf5ca0
extern "C" void hkaQuantizedAnimation_SetSkeleton(char* a, unsigned long long b);  // 140bfec80

extern "C" void* DAT_1420bce00;
extern "C" void* DAT_1420bce08;
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_14325cf30[];
extern "C" void* DAT_143260f70;
extern "C" char DAT_14326ff10[];

struct Opaque_140b2bee0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140b2bee0(
    Struct_140b2bee0* animTable /* src: GUESS (medium) */,
    Opaque_140b2bee0_a2* set /* src: GUESS (medium) */,
    char* loader /* src: GUESS (medium) */,
    Struct_140b2bee0_a4* graph /* src: GUESS (medium) */,
    unsigned long long rootPath /* src: GUESS (medium) */,
    unsigned long long eventOfText /* src: GUESS (medium) */,
    unsigned long long skeleton /* src: GUESS (medium) */) {
    unsigned char tagByte;
    Tab140ab5b10 map1;
    Tab140ab5b10 map2;
    HkArray144 arr;
    HkStringBuf strBuf;

    hkbBehaviorLinkingUtils_loadAnimations(animTable, set, loader, rootPath, eventOfText, skeleton);
    hkCachedHashMap_ctor_b5560((void**)&map1, tagByte);
    hkCachedHashMap_ctor_b5560((void**)&map2, tagByte);

    if (animTable) {
        int idx = 0;
        int64_t i = 0;
        int64_t count = animTable->unk38;
        if (count > 0) {
            int64_t altCount = animTable->unk48;
            do {
                uintptr_t rawName = *(uintptr_t*)((Struct_140b2bee0_unk30_el*)animTable->unk30)[i].name & ~(uintptr_t)1;
                char* normName = BSConvertStringData((char*)rawName);
                hkCachedHashMap_insert_b5b10(&map2, normName, (void*)(intptr_t)idx);

                uintptr_t val = 0;
                if (i >= altCount || (val = *(uintptr_t*)((Struct_140b2bee0_unk30_el*)animTable->unk40)[i].name & ~(uintptr_t)1) == 0) {
                    val = *(uintptr_t*)((Struct_140b2bee0_unk30_el*)animTable->unk30)[i].name & ~(uintptr_t)1;
                }
                hkCachedHashMap_insert_b5b10(&map1, normName, (void*)val);
                ++idx;
                ++i;
            } while (i < count);
        }
    }

    arr.data = nullptr;
    arr.size = 0;
    arr.capAndFlags = 0x80000000u;
    hkbUtils_collectNodesLeafFirst(graph->rootGenerator, graph, 2, &arr, 0);

    int itemIdx = 0;
    int64_t byteOff = 0;
    if (arr.size > 0) {
        do {
            char* base = arr.data;
            void* mgr = (*(void*(__fastcall**)(void*))(*(char**)hkSingleton_hkBuiltinTypeRegistry_s_instance + 0x28))(hkSingleton_hkBuiltinTypeRegistry_s_instance);
            char* info = (*(char*(__fastcall**)(void*, void*))(*(char**)mgr + 0x20))(mgr, ((Struct_140b2bee0_base*)((char*)base + byteOff))->node);
            if (*hkClass_isSuperClass(hkbClipGeneratorClass, (char*)&tagByte, info) != 0) {
                hkbClipGenerator* item = (hkbClipGenerator*)*(char**)&((Struct_140b2bee0_base*)((char*)base + byteOff))->node;
                uintptr_t pathPtr = (uintptr_t)item->animationName._data & ~(uintptr_t)1;
                if (pathPtr != 0 && item->animationControl == nullptr) {
                    char* slash = crt_strrchr_a5c00((const char*)pathPtr, '\\');
                    hkStringBuf_ctor_ad370((char*)&strBuf, slash);
                    if (strBuf.size == 1) {
                        hkStringBuf_assign((char*)&strBuf, (const char*)((uintptr_t)item->animationName._data & ~(uintptr_t)1));
                    } else {
                        hkStringBuf_lowerCase((char*)&strBuf);
                    }

                    if (hkCachedHashMap_getWithDefault(&map1, strBuf.data, nullptr)) {
                        item->animationBindingIndex = (uint16_t)(uintptr_t)hkCachedHashMap_getWithDefault(&map2, strBuf.data, (void*)(intptr_t)-1);
                    } else {
                        Struct_140b2bee0_loaded* loaded = (Struct_140b2bee0_loaded*)(*(char*(__fastcall**)(char*, unsigned long long, uintptr_t, char*))(*(char**)loader + 0x18))(
                            loader,
                            rootPath,
                            (uintptr_t)item->animationName._data & ~(uintptr_t)1,
                            g_hkClass);
                        if (loaded) {
                            hkReferencedObject_RemoveReference((RefObj*)loaded);
                            Struct_140b2bee0_inner* inner = loaded->animation;
                            if (inner && inner->animationType == 6) {
                                hkaQuantizedAnimation_SetSkeleton((char*)inner, skeleton);
                            }
                        }

                        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                        hkMemoryAllocator* alloc = tls->heap;
                        hkaDefaultAnimationControl* mem = (hkaDefaultAnimationControl*)(long long*)alloc->blockAlloc(0xC0);
                        mem->memSizeAndFlags = 0xC0;
                        long long* obj = hkaDefaultAnimationControl_ctor_f5ca0((long long*)mem, (long long)loaded, 1, 0xFFFFFFFFu);
                        hkbClipGenerator_setAnimationControl(item, obj);
                        hkReferencedObject_RemoveReference((RefObj*)obj);

                        if (eventOfText && (item->flags & 0x10) == 0) {
                            Struct_140b2bee0_extra* extra = (Struct_140b2bee0_extra*)((Struct_140b2bee0_base*)((char*)base + byteOff))->nodeExtra;
                            if (extra) {
                                hkbBehaviorLinkingUtils_addAnnotationTriggers(item, (char*)eventOfText, extra->eventIdMap);
                            } else {
                                hkbBehaviorLinkingUtils_addAnnotationTriggers(item, (char*)eventOfText, nullptr);
                            }
                        }
                    }

                    int cap = strBuf.capAndFlags;
                    strBuf.size = 0;
                    if (cap >= 0) {
                        (*(void(__fastcall**)(void*, char*, int))((Struct_140b2bee0_DAT_1420bce00*)hkContainerTempAllocator_s_alloc)->unk20)(
                            &hkContainerTempAllocator_s_alloc,
                            strBuf.data,
                            cap & 0x3FFFFFFF);
                    }
                }
            }
            ++itemIdx;
            byteOff += 0x90;
        } while (itemIdx < arr.size);
    }

    int arrCap = arr.capAndFlags;
    arr.size = 0;
    if (arrCap >= 0) {
        (*(void(__fastcall**)(void*, char*, int))((Struct_140b2bee0_DAT_1420bce00*)hkContainerHeapAllocator_s_alloc)->unk20)(
            &hkContainerHeapAllocator_s_alloc,
            arr.data,
            (arrCap & 0x3FFFFFFF) * 0x90);
    }
    arr.data = nullptr;
    arr.capAndFlags = 0x80000000u;

    hkCachedHashMap_dtor_b55b0((char*)&map2);
    hkCachedHashMap_dtor_b55b0((char*)&map1);
}
