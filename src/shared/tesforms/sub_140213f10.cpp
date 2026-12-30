// name: BGSSceneInfo::CollectAddonNodeData  // src: GUESS (confidence: medium) (loads each addon node's model and collects its statistics into one 0x40-byte slot of the global array)
// sub_140213f10: for every entry of the global form/mesh table (count at +0xd32 of the manager), append a zeroed
// 0x40-byte slot to the global BSTArray, then (when the entry has a loaded name and isn't flagged) build the path
// "Meshes\<name>", load it via sub_140fc92c0 and hand the loaded object (if it derives from the expected class) plus
// the new slot to sub_1402143a0. The loaded object's reference is released each iteration.
#include "types/BGSAddonNode.h"
#include "types/TESModelTextureSwap.h"
#include "types/Struct_140214180.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "types/TESDataHandler.h"
#include "global_names.h"  // global names
struct BGSAddonNode;
struct TESDataHandler;

namespace {
struct Struct_140213f10_node;
}

namespace {
// Struct_140213f10_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140213f10_node {
    unsigned char _pad_0[0x8];
    Struct_140213f10_node* baseRtti;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140213f10_node) == 0x10, "Struct_140213f10_node layout");
}

extern "C" TESDataHandler* DAT_14219ded8;  // class: TESDataHandler (te: singleton (methods retail calls on it))
extern "C" char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> vftable
extern "C" char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor vftable
extern "C" char DAT_14331c4c8[];  // RTTI-like class node compared against in the parent chain

extern "C" struct SlotArray {
    char* data;
    unsigned count;
    unsigned pad;
    char tail[8];  // +0x10: allocator/array tail passed to the insert helper
} g_CollectNodeStatistics_BSTArrayHeapAllocator;

extern "C" bool BSTArrayBase_InsertUninitialized(void* arrTail, void* allocFunctor, void* data, unsigned int count, unsigned int index, int elemSize);  // 140ce0ab0
extern "C" BGSAddonNode* TESDataHandler_GetAddonNode(TESDataHandler* mgr, unsigned int index);  // 1401ba9d0
extern "C" int BSFixedString_length(void* p);  // 140eb1380
extern "C" int BSModelDB_Demand_c92c0(const char* path, void* outObj, const void* params);  // 140fc92c0
extern "C" int BGSSceneInfo_CollectObjectData(void* self, void* obj, void* slot, char a, long long b);  // 1402143a0

extern "C" __declspec(dllimport) int strcpy_s(char* dst, unsigned long long n, const char* src);
extern "C" __declspec(dllimport) int strcat_s(char* dst, unsigned long long n, const char* src);

namespace {
struct AllocFunctor {
    void* vt;
    void* alloc;
    AllocFunctor(void* a) : vt(vtbl_1417e16e8), alloc(a) {}
    ~AllocFunctor() { vt = vtbl_1417e1408; }
};

struct LoadedRef {
    char* obj;  // first qword is a vtable; refcount lives at +8
    LoadedRef() : obj(0) {}
    ~LoadedRef() {
        if (obj) {
            if (_InterlockedExchangeAdd((volatile long*)(obj + 8), -1) == 1)
                ((NiRefObject*)obj)->DeleteThis();
        }
    }
};
}

extern "C" void sub_140213f10(Struct_140214180* owner /* src: GUESS (medium) */) {
    unsigned count = g_pTESDataHandler->addonNodes.freeIdx;  // src: GUESS (medium) number of table entries
    for (unsigned i = 0; i < count; ++i) {  // src: GUESS (high) loop index over table entries
        unsigned long long zero[8] = {0, 0, 0, 0, 0, 0, 0, 0};  // src: GUESS (high) zeroed slot payload
        bool ok;  // src: GUESS (high) result of the array append
        {
            AllocFunctor f(&g_CollectNodeStatistics_BSTArrayHeapAllocator);  // src: GUESS (medium) allocator functor for the append
            ok = BSTArrayBase_InsertUninitialized(g_CollectNodeStatistics_BSTArrayHeapAllocator.tail, &f, g_CollectNodeStatistics_BSTArrayHeapAllocator.data, g_CollectNodeStatistics_BSTArrayHeapAllocator.count, i, 0x40);
        }
        if (ok) {
            unsigned long long* dst = (unsigned long long*)(g_CollectNodeStatistics_BSTArrayHeapAllocator.data + ((unsigned long long)i << 6));  // src: GUESS (medium) new slot
            for (int k = 0; k < 8; ++k)  // src: GUESS (high) copy zeros into slot
                dst[k] = zero[k];
        }
        BGSAddonNode* ent = TESDataHandler_GetAddonNode(g_pTESDataHandler, i);  // src: GUESS (medium) table entry
        if (ent && BSFixedString_length(&ent->model) && !((char)ent->data.flags & 1)) {
            char path[320];  // src: GUESS (high) "Meshes\<name>" buffer
            strcpy_s(path, 0x104, "Meshes\\");
            const char* name = ((const char* (*)(void*))(*(const TESModelTextureSwap_vtbl**)(&static_cast<TESModelTextureSwap&>(*ent)))->GetModel)(&static_cast<TESModelTextureSwap&>(*ent));  // src: GUESS (medium) entry's mesh name; class: GUESS (confidence: medium) (read, not recorded)
            strcat_s(path, 0x104, name);
            LoadedRef ref;  // src: GUESS (medium) holds the loaded object
            int params[4];  // src: GUESS (medium) load parameters
            params[0] = 0;
            params[1] = 3;
            params[2] = 0x1010001;
            BSModelDB_Demand_c92c0(path, &ref.obj, params);
            if (ref.obj) {
                char* slotBase = g_CollectNodeStatistics_BSTArrayHeapAllocator.data;  // src: GUESS (medium) base of the slot array
                Struct_140213f10_node* node = (Struct_140213f10_node*)(*(char** (**)(void*))(*(char**)ref.obj + 0x10))(ref.obj);  // src: GUESS (low) class chain walk
                bool match = false;  // src: GUESS (medium) loaded object derives from expected class
                for (; node; node = node->baseRtti) {
                    if ((char*)node == NiNode_ms_RTTI) {
                        match = true;
                        break;
                    }
                }
                BGSSceneInfo_CollectObjectData(owner, match ? ref.obj : 0, slotBase + ((unsigned long long)i << 6), 0, 0);
            }
        }
    }
}
