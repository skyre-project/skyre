// NiBSBoneLODController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBSBoneLODController.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NiBSBoneLODController.cpp.
#include "types/NiBSBoneLODController.h"
#include "types/NiTimeController.h"
#include "types/MemoryManager.h"
#include "types/NiObjectNET.h"
#include <windows.h>
#include <stddef.h>
#include "types/Struct_140fec380.h"
#include <stdint.h>
#include <string.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140fec2d0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fec2d0_entry {
    void* name;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140fec2d0_entry) == 0x8, "Struct_140fec2d0_entry layout");
}

// Opaque_140febd80_node: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140febd80_node;

namespace {
// Struct_140febae0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140febae0_child {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (medium)
};
static_assert(sizeof(Struct_140febae0_child) == 0xF8, "Struct_140febae0_child layout");
}

namespace {
// Struct_140febae0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140febae0_entry {
    void* nodes;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int nodeCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140febae0_entry) == 0x10, "Struct_140febae0_entry layout");
}

struct Arr {
    void** data;
    unsigned int lo;
    unsigned int n;
};
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141a6ea10[];
extern "C" char DAT_141a6ea00[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void crt_NiFree(char* str);  // 140eaca30
extern "C" void NiBSBoneLODController_FindBoneRootNodes(char* self, void* out);  // 140fec1b0
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void NiBSBoneLODController_CollectMarkedBones(char* self, Struct_140fec380* node, char* a3, char* a4);
extern "C" char NiBSBoneLODController_BuildBoneMap(NiBSBoneLODController* self, void* a2, void** a3, unsigned int* maxValue);  // 140fec690
extern "C" void NiTMapBase_RemoveAll_ed360(char* self);  // 140fed360
extern "C" long long BSTHashMap_Clear_ed410(char* self);  // 140fed410
extern "C" long long NiBSBoneLODController_ResizeBoneArray(char* self, unsigned int count);  // 140fed580
extern "C" void* vtbl_141a6ebb0[];
extern "C" void* vtbl_141a6ebf0[];
extern "C" void* vtbl_141a6ec30[];
extern "C" void* vtbl_141a6ec70[];
namespace {

struct Map1Item {
    Map1Item* next;
    void* key;
    unsigned int val;
    unsigned int pad;
};

struct Map2Item {
    Map2Item* next;
    unsigned int key;
    bool val;
};

struct Map1Base {
    void** vftable;
    unsigned int hashSize;
    unsigned int pad0;
    Map1Item** buckets;
    unsigned int count;
    unsigned int pad1;

    __forceinline Map1Base() {
        vftable = vtbl_141a6ebb0;
        hashSize = 0x25;
        count = 0;
        buckets = (Map1Item**)crt_NiMalloc(0x128);
        memset(buckets, 0, (unsigned long long)hashSize << 3);
    }
    __forceinline ~Map1Base() {
        vftable = vtbl_141a6ebb0;
        BSTHashMap_Clear_ed410((char*)this);
        crt_NiFree((char*)buckets);
    }
};

struct Map1 : Map1Base {
    __forceinline Map1() {
        vftable = vtbl_141a6ebf0;
    }
    __forceinline ~Map1() {
        vftable = vtbl_141a6ebf0;
        BSTHashMap_Clear_ed410((char*)this);
    }
};

struct Map2Base {
    void** vftable;
    unsigned int hashSize;
    unsigned int pad0;
    Map2Item** buckets;
    unsigned int count;
    unsigned int pad1;

    __forceinline Map2Base() {
        vftable = vtbl_141a6ec30;
        hashSize = 0x25;
        count = 0;
        buckets = (Map2Item**)crt_NiMalloc(0x128);
        memset(buckets, 0, (unsigned long long)hashSize << 3);
    }
    __forceinline ~Map2Base() {
        vftable = vtbl_141a6ec30;
        NiTMapBase_RemoveAll_ed360((char*)this);
        crt_NiFree((char*)buckets);
    }
};

struct Map2 : Map2Base {
    __forceinline Map2() {
        vftable = vtbl_141a6ec70;
    }
    __forceinline ~Map2() {
        vftable = vtbl_141a6ec70;
        NiTMapBase_RemoveAll_ed360((char*)this);
    }
};

struct ArrElem {
    void** data;
    unsigned int cap;
    unsigned int size;

    __forceinline ArrElem() : data(nullptr), cap(0), size(0) {}

    static __forceinline void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static __forceinline void operator delete(void*, size_t) noexcept {}
};

}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct CountZero {
    NiBSBoneLODController* obj;  // src: GUESS (medium) object whose count is zeroed on scope exit
    ~CountZero() { *(unsigned*)((char*)obj + 0x62) = 0; }
};
}

// sub_140feb410  name: NiBSBoneLODController::CopyMembers  // src: LE_MAP (?CopyMembers@NiBSBoneLODController@@IAEXPAV1@AAVNiCloningProcess@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.2, 7.5 above the next one)
// sub_140feb410: call sub_140ef7cf0(a1,a2,a3), then copy dwords +0x48 and +0x4c from a1 to a2; returns a1->+0x4c.
unsigned int NiBSBoneLODController::CopyMembers(NiBSBoneLODController* dst /* src: GUESS (medium) */, void* cloning /* src: GUESS (low) */) {
    SKD_FN(140feb410);
    this->NiTimeController::CopyMembers(dst, (clib::BSTScatterTable*)cloning);
    dst->LOD = this->LOD;
    unsigned int lodCount = this->numLODs;  // src: GUESS (medium)
    dst->numLODs = lodCount;
    return lodCount;  // src: GUESS (low)
}

// sub_140febae0  name: NiBSBoneLODController::SetBoneLOD  // src: LE_MAP (?SetBoneLOD@NiBSBoneLODController@@QAE_NH@Z, matched within its source file (tools: small pool), confidence: medium: score 14.0, gap 10.7)
// Iterates entry table at +0x58, sets/clears flag bit 0x2 on child records at +0xF4 relative to index lodIndex, stores lodIndex at +0x48.
char NiBSBoneLODController::SetBoneLOD(int lodIndex /* src: GUESS (medium) */) {
    SKD_FN(140febae0);
    unsigned numLODs = this->numLODs;
    if (!numLODs || this->LOD == lodIndex ||
        (lodIndex != -1 && (lodIndex <= -1 || (unsigned)lodIndex >= numLODs)))
        return 0;
    bool reachedTarget = false;  // set once the loop hits the requested index (src: GUESS (low))
    for (unsigned i = 0; i < this->lodBoneArrays.freeIdx; ++i) {  // src: GUESS (high)
        Struct_140febae0_entry* entry = (Struct_140febae0_entry*)*(char**)(((char*)this->lodBoneArrays.data) + 8 * i);  // src: GUESS (low)
        if (entry) {
            unsigned childIdx = 0;  // src: GUESS (low)
            if ((int)i == lodIndex)
                reachedTarget = true;
            if (entry->nodeCount) {
                do {
                    Struct_140febae0_child* child = (Struct_140febae0_child*)*(char**)((char*)entry->nodes + 8 * childIdx);  // src: GUESS (low)
                    if (child) {
                        unsigned oldFlags = child->flags;  // src: GUESS (low)
                        unsigned newFlags;  // src: GUESS (low)
                        if (reachedTarget)
                            newFlags = oldFlags | 2;
                        else
                            newFlags = oldFlags & 0xFFFFFFFDu;
                        child->flags = newFlags;
                    }
                    ++childIdx;
                } while (childIdx < entry->nodeCount);
            }
        }
    }
    this->LOD = lodIndex;
    return 1;
}

// sub_140febc30  name: NiBSBoneLODController::ProcessScene  // src: LE_MAP (?ProcessScene@NiBSBoneLODController@@SA_NPAVNiNode@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// sub_140febc30: iterate an array of source pointers, build NiBSBoneLODController per element, process them; returns success flag.
unsigned char NiBSBoneLODController::ProcessScene() {
    SKD_FN(140febc30);
    Arr roots;  // src: GUESS (medium)
    roots.data = 0;
    roots.lo = 0;
    roots.n = 0;
    NiBSBoneLODController_FindBoneRootNodes((char*)this, &roots);
    unsigned char result;  // src: GUESS (medium)
    if (roots.n) {
        unsigned int i = 0;  // src: GUESS (medium)
        bool failed = false;  // src: GUESS (medium)
        for (;;) {
            NiObjectNET* source = (NiObjectNET*)(roots.data[i]);  // src: GUESS (medium)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            NiTimeController* mem = (NiTimeController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x68, 0, false);  // src: GUESS (medium)
            NiBSBoneLODController* obj = (NiBSBoneLODController*)mem;  // src: GUESS (medium)
            if (mem) {
                mem->Construct();
                (*(void**)obj) = NiBSBoneLODController_vftable;
                obj->LOD = -1;
                obj->numLODs = 0;
                *(unsigned int*)&obj->lodBoneArrays.capacity = 0;  // src: GUESS (confidence: medium) (read off the code: member NiBSBoneLODController)
                *(unsigned int*)&obj->lodBoneArrays.size = 0x10000;
                obj->lodBoneArrays.data = 0;
                obj->lodBoneArrays.__vftable = NiTPrimitiveArray_NiTPrimitiveSet_NiNode_Ptr_Ptr_vftable;
            } else {
                obj = 0;
            }
            obj->SetTarget(source);
            if (!obj->InitializeData((Struct_140fec380*)source)) {
                source->RemoveController((NiTransformController*)obj);
                failed = true;
                break;
            }
            obj->SetBoneLOD(0);
            if (++i >= roots.n)
                break;
        }
        result = failed ? 0 : 1;
    } else {
        result = 0;
    }
    crt_NiFree((char*)roots.data);
    return result;
}

// sub_140febd80  name: NiBSBoneLODController::InitializeData  // src: LE_MAP (?InitializeData@NiBSBoneLODController@@QAE_NPAVNiNode@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// sub_140febd80: populates bone/node partition arrays from NiTPointerMap tables
char NiBSBoneLODController::InitializeData(Struct_140fec380* rootNode /* src: GUESS (low) */) {
    SKD_FN(140febd80);
    this->ClearBoneLODEntries();

    Map1 map1;
    Map2 map2;

    NiBSBoneLODController_CollectMarkedBones((char*)this, rootNode, (char*)&map1, (char*)&map2);

    unsigned int maxVal = 0;
    unsigned int idx2 = 0;
    Map2Item* cur2;
    if (map2.hashSize) {
        while (!map2.buckets[idx2]) {
            if (++idx2 >= map2.hashSize) {
                cur2 = nullptr;
                goto loop2_start;
            }
        }
        cur2 = map2.buckets[idx2];
    } else {
        cur2 = nullptr;
    }

loop2_start:
    while (cur2) {
        unsigned int k = cur2->key;
        cur2 = cur2->next;
        if (!cur2) {
            unsigned int h = ((unsigned int (*)(void*, unsigned int))map2.vftable[1])(&map2, k) + 1;
            if (h >= map2.hashSize) {
                cur2 = nullptr;
            } else {
                while (true) {
                    cur2 = map2.buckets[h];
                    if (cur2)
                        break;
                    if (++h >= map2.hashSize) {
                        cur2 = nullptr;
                        break;
                    }
                }
            }
        }
        if (k <= maxVal)
            k = maxVal;
        maxVal = k;
    }

    unsigned int newCount = maxVal + 1;
    this->numLODs = newCount;
    NiBSBoneLODController_ResizeBoneArray((char*)&this->lodBoneArrays, newCount);

    for (unsigned int i = 0; i < this->numLODs; ++i) {
        ArrElem** base;
        if (i < this->lodBoneArrays.freeIdx) {
            base = ((ArrElem**)this->lodBoneArrays.data);
            if (base[i])
                this->lodBoneArrays.size += 0xFFFF;
        } else {
            this->lodBoneArrays.freeIdx = i + 1;
            base = ((ArrElem**)this->lodBoneArrays.data);
        }
        base[i] = nullptr;
    }

    unsigned int idx1 = 0;
    Map1Item* cur1;
    if (map1.hashSize) {
        while (!map1.buckets[idx1]) {
            if (++idx1 >= map1.hashSize) {
                cur1 = nullptr;
                goto loop1_start;
            }
        }
        cur1 = map1.buckets[idx1];
    } else {
        cur1 = nullptr;
    }

loop1_start:
    if (cur1) {
        do {
            Opaque_140febd80_node* node = (Opaque_140febd80_node*)cur1->key;
            unsigned int slotIdx = cur1->val;
            cur1 = cur1->next;
            if (!cur1) {
                unsigned int h = ((unsigned int (*)(void*, void*))map1.vftable[1])(&map1, node) + 1;
                if (h >= map1.hashSize) {
                    cur1 = nullptr;
                } else {
                    while (true) {
                        cur1 = map1.buckets[h];
                        if (cur1)
                            break;
                        if (++h >= map1.hashSize) {
                            cur1 = nullptr;
                            break;
                        }
                    }
                }
            }

            ArrElem* elem = (((ArrElem**)this->lodBoneArrays.data))[slotIdx];
            if (!elem) {
                elem = new ArrElem();
                ArrElem** base;
                if (slotIdx < this->lodBoneArrays.freeIdx) {
                    base = ((ArrElem**)this->lodBoneArrays.data);
                    if (elem) {
                        if (!base[slotIdx])
                            ++this->lodBoneArrays.size;
                    } else {
                        if (base[slotIdx])
                            this->lodBoneArrays.size += 0xFFFF;
                    }
                } else {
                    this->lodBoneArrays.freeIdx = slotIdx + 1;
                    if (elem)
                        ++this->lodBoneArrays.size;
                    base = ((ArrElem**)this->lodBoneArrays.data);
                }
                base[slotIdx] = elem;
            }

            unsigned int sz = elem->size;
            unsigned int cap = elem->cap;
            if (sz == cap) {
                unsigned int newCap = cap * 2;
                if (!cap)
                    newCap = 1;
                if (newCap != cap) {
                    void** newData;
                    if (newCap) {
                        newData = (void**)crt_NiMalloc(8LL * newCap);
                        for (unsigned int j = 0; j < elem->size; ++j)
                            newData[j] = elem->data[j];
                    } else {
                        newData = nullptr;
                    }
                    crt_NiFree((char*)elem->data);
                    elem->data = newData;
                    elem->cap = newCap;
                    sz = elem->size;
                }
            }
            elem->data[sz] = node;
            ++elem->size;
        } while (cur1);
    }

    unsigned int outIdx = 0;
    ::NiBSBoneLODController_BuildBoneMap(this, rootNode, (void**)&map1, &outIdx);
    this->SetBoneLOD(-1);

    return 1;
}

// sub_140fec2d0  name: NiBSBoneLODController::ClearBoneLODEntries  // src: GUESS (confidence: medium) (loops over +0x58 table, frees each 0x10-byte entry via thunk, nulls slots, zeroes count)
// sub_140fec2d0: call sub_140eaca30(*e) and thunk(e,0x10) for each non-null table entry at +0x58 (count u16 at +0x62), null all entries, zero count (in guard dtor).
void NiBSBoneLODController::ClearBoneLODEntries() {
    SKD_FN(140fec2d0);
    CountZero guard = {this};  // src: GUESS (medium) zeroes count in dtor
    unsigned entryIndex = 0;  // src: GUESS (medium) walks the entry table
    if (this->lodBoneArrays.freeIdx) {
        do {
            // each table slot points to a pointer to a 0x10-byte entry
            Struct_140fec2d0_entry* entry = (Struct_140fec2d0_entry*)*(char***)(((char*)this->lodBoneArrays.data) + 8 * entryIndex);  // src: GUESS (medium)
            if (entry) {
                crt_NiFree((char*)entry->name);
                operator_delete_sized(entry, 0x10);
            }
            ++entryIndex;
        } while (entryIndex < this->lodBoneArrays.freeIdx);
    }
    unsigned short clearIndex = 0;  // src: GUESS (medium) nulls every table slot
    if (this->lodBoneArrays.freeIdx) {
        do {
            *(void**)(((char*)this->lodBoneArrays.data) + 8 * clearIndex++) = 0;
        } while (clearIndex < this->lodBoneArrays.freeIdx);
    }
}

// sub_140fed580  name: NiBSBoneLODController::ResizeBoneArray  // src: GUESS (confidence: medium) (resizes u16-counted pointer table, nulls dropped slots, frees old array via callee)
long long NiBSBoneLODController::ResizeBoneArray(unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(140fed580);
    s64 oldCount = this->flags;  // src: GUESS (medium)  // u16 count at 0x10
    if (count == (unsigned int)oldCount) {
        return oldCount;  // src: GUESS (low)
    }
    unsigned int slotCount = this->pad12;  // src: GUESS (medium)  // u16 slot count at 0x12
    if (count < slotCount) {
        unsigned short clearIdx = count;  // src: GUESS (medium)
        if (clearIdx < (unsigned short)slotCount) {
            do {
                long long* slots = *(long long**)&this->_refCount;  // src: GUESS (medium)
                if (slots[clearIdx]) {
                    slots[clearIdx] = 0;
                    *(unsigned short*)&this->frequency += 0xffff;
                }
                clearIdx++;
            } while (clearIdx < this->pad12);
        }
        this->pad12 = count;
    }
    long long* oldTable = *(long long**)&this->_refCount;  // src: GUESS (medium)
    this->flags = count;
    if (count) {
        unsigned short usedSlots = this->pad12;  // src: GUESS (medium)
        char* newTable = (char*)crt_NiMalloc(8LL * (unsigned short)count);  // src: GUESS (medium)
        unsigned short copyIdx = 0;  // src: GUESS (medium)
        *(char**)&this->_refCount = newTable;
        if (usedSlots) {
            do {
                unsigned short srcIdx = copyIdx;  // src: GUESS (medium)
                copyIdx++;
                ((*(long long**)&this->_refCount))[srcIdx] = oldTable[srcIdx];
            } while (copyIdx < this->pad12);
            usedSlots = this->pad12;
        }
        for (; usedSlots < this->flags; usedSlots++) {
            ((*(long long**)&this->_refCount))[usedSlots] = 0;
        }
    } else {
        *(long long**)&this->_refCount = 0;
    }
    return ((long long (*)(char*))crt_NiFree)((char*)oldTable);
}
