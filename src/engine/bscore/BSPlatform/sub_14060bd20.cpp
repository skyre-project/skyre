// name: SaveFileList_ParseNameList  // src: GUESS (confidence: medium) (iterates name list, parses each into key/rec, stores passing entries in owner's array, dispatches ot)
// sub_14060bd20 -- scans a list of plugin / content file names (a2: char* array, count @+0x10): for each name
// sub_14060c340 splits it into a key K {u32, u32, BSString @+8, BSString @+0x18 (0x28 bytes)} and a Rec
// {int id, BSString @+8 (0x18 bytes)}. Keys that pass sub_14125b030 are stored as new 0x28-byte nodes
// {BSFixedString name @0, u64 sub_14125b260(...) @8, Rec copy @0x10} pushed on the BSTArray at a1+8 (data +8,
// cap +0x10, size +0x18); others are handed to sub_14060c550(a1, name, &Kcopy, &Reccopy, "", 0) (by-value
// parameters, destroyed by the callee). Ends with sub_14060c250(a1).
#include "types/Struct_14060c100.h"
#include "types/_nested.h"
#include "types/MemoryManager.h"

namespace {
// Struct_14060bd20_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14060bd20_arr {
    char* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14060bd20_arr) == 0x18, "Struct_14060bd20_arr layout");
}

namespace {
// Struct_14060bd20_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14060bd20_node {
    unsigned char _pad_0[0x8];
    unsigned long long contentNumber;           // 08  src: GUESS (medium)
    unsigned char version[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14060bd20_node) == 0x18, "Struct_14060bd20_node layout");
}

// Opaque_14060bd20_d: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14060bd20_d;
extern "C" void* BSPlatform_ContentId_ctor_5ac80(void* self);  // 14125ac80
extern "C" void* BSPlatform_ContentVersion_ctor(void* self, int id, void* a3, void* a4);  // 140ce7930
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" char sub_14060c340(void* a1, const char* path, void* out, void* target);
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" bool BSPlatform_ContentId_IsEmpty(const void* key);  // 14125b030
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" unsigned long long BSPlatform_ContentId_ToNumber_AndRelease(void* self);  // 14125b260
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void sub_14060c550(void* a1, const void* name, void* key, void* rec, void* s, bool b);
extern "C" void BSPlatform_PopulateContentIDsAndResolve(void* self);  // 14060c250
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141b58020[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];

namespace {
struct BSStr {
    char* data;
    unsigned info;
    unsigned pad;
};
struct KPod {
    unsigned a, b;
    BSStr s1;
    BSStr s2;
};
// copy built field by field the way retail builds its temporaries
void kcopy(KPod* d, const KPod* o) {
    d->a = o->a;
    d->b = o->b;
    d->s1.data = 0;
    d->s1.info = 0;
    BSString_Set_0d710(&d->s1, o->s1.data ? o->s1.data : str_Empty_19, 0);
    d->s2.data = 0;
    d->s2.info = 0;
    BSString_Set_0d710(&d->s2, o->s2.data ? o->s2.data : str_Empty_19, 0);
}
struct K : KPod {
    K() { BSPlatform_ContentId_ctor_5ac80(this); }
    K(const KPod& o) { kcopy(this, &o); }
    K(const K&) = delete;
    ~K() { BSPlatform_ContentId_dtor(this); }
};
struct Rec {
    char d[0x18];
    Rec() { BSPlatform_ContentVersion_ctor(this, 0, 0, 0); }
    ~Rec() { FreeBlockAndNull_Member08(d); }
};
struct HeapFunctor {
    void* vt;
    void* arr;
    HeapFunctor(void* a) : vt(vtbl_1417e16e8), arr(a) {}
    ~HeapFunctor() { vt = vtbl_1417e1408; }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14060bd20(Struct_14060c100* owner /* src: GUESS (medium) */, clib::BSTArray<void>* list /* src: GUESS (high) */) {
    if (!list->size) return;
    unsigned i = 0;
    do {
        K key;
        Rec rec;
        const char* name = ((char**)list->data)[i];
        if (sub_14060c340(owner, name, &key, &rec)) {
            bool good;
            {
                K tmp((const KPod&)key);
                good = BSPlatform_ContentId_IsEmpty(&tmp);
            }
            if (good) {
                char rec2[0x18];
                Rec_ctor_e7ac0(rec2, &rec);
                K keyCopy((const KPod&)key);
                Struct_14060bd20_node* node;
                if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                node = (Struct_14060bd20_node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);
                if (node) {
                    char rec3[0x18];
                    Rec_ctor_e7ac0(rec3, rec2);
                    char copyBuf[0x68];
                    Opaque_14060bd20_d* d = (Opaque_14060bd20_d*)BSPlatform_ContentId_ContentId_Copy(copyBuf, &keyCopy);
                    unsigned long long h = BSPlatform_ContentId_ToNumber_AndRelease(d);
                    BSFixedString_ctor_b0f90(node, name);
                    node->contentNumber = h;
                    Rec_ctor_e7ac0(&node->version, rec3);
                    FreeBlockAndNull_Member08(rec3);
                }
                {
                    Struct_14060bd20_arr* arr = (Struct_14060bd20_arr*)&owner->contentFiles;  // BSTArray at owner+8
                    HeapFunctor f(((char*)arr));
                    unsigned idx = BSTArrayBase_AddUninitialized(&arr->count, &f, arr->capacity, 8);
                    if (idx != 0xFFFFFFFFu) ((char**)arr->entries)[idx] = (char*)node;
                }
                // keyCopy (K) and rec2 (Rec) are destroyed here
                FreeBlockAndNull_Member08(rec2);
            } else {
                char rec3[0x18];
                Rec_ctor_e7ac0(rec3, &rec);
                KPod keyPodCopy;
                kcopy(&keyPodCopy, &key);
                sub_14060c550(owner, name, &keyPodCopy, rec3, str_Empty_19, false);  // by-value params: callee destroys
            }
        }
        ++i;
    } while (i < list->size);
    BSPlatform_PopulateContentIDsAndResolve(owner);
}
