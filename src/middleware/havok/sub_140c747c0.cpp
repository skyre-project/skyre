// name: hkVersionPatchManager_ApplyPatchList  // src: GUESS (confidence: medium) (goes through the patches and changes the classes of the data world: new, renamed or removed classes and members)
// sub_140c747c0: applies Havok schema/table modifications across a list of entries
#include "types/hkMemoryAllocator.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c747c0_d: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c747c0_d {
    void* memberName;                        // 00  src: GUESS (low)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140c747c0_d) == 0x28, "Struct_140c747c0_d layout");
}

namespace {
// Struct_140c747c0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c747c0_data {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_140c747c0_data) == 0x10, "Struct_140c747c0_data layout");
}

extern "C" int hkString_strCmp(const char* a1, const char* second);  // 140aa58f0
extern "C" char* hkRefPtr_ctor(char* a, char* b);  // 140c5a8f0
extern "C" void hkRefPtr_Release(void* a);  // 140c5aa10
extern "C" char* hkDataClass_ctor(char* a, char* b);  // 140c5b3d0
extern "C" void hkDataClass_dtor(void* self);  // 140c5b3e0: retail nullsub (ret), rcx = handle

extern "C" char DAT_1420bce00[];
extern "C" char DAT_1420bce08[];

namespace {

struct HkArrayPtr {
    char** data;
    int size;
    int capacityAndFlags;

    __forceinline HkArrayPtr() : data(nullptr), size(0), capacityAndFlags((int)0x80000000u) {}
    __forceinline ~HkArrayPtr() {
        size = 0;
        if (capacityAndFlags >= 0) {
            void** alloc = (void**)hkContainerTempAllocator_s_alloc;
            ((hkMemoryAllocator*)alloc)->bufFree(data, (capacityAndFlags & 0x3FFFFFFF) << 3);
        }
        data = nullptr;
        capacityAndFlags = 0x80000000u;
    }
};

struct CreateArg {
    const char* name;
    int unk08;
    int pad0C;
    void* unk10;
    void* data;
    int size;
    int capacityAndFlags;

    __forceinline ~CreateArg() {
        size = 0;
        if (capacityAndFlags >= 0) {
            void** alloc = (void**)hkContainerHeapAllocator_s_alloc;
            ((hkMemoryAllocator*)alloc)->bufFree(data, (capacityAndFlags & 0x3FFFFFFF) << 5);
        }
        data = nullptr;
        capacityAndFlags = 0x80000000u;
    }
};

struct RefHandle {
    char* p;
    __forceinline RefHandle(char* v) { hkDataClass_ctor((char*)this, v); }
    __forceinline ~RefHandle() { hkDataClass_dtor(this); }
};

struct ItemHandle {
    char* p;
    __forceinline ItemHandle(char* v) { hkRefPtr_ctor((char*)this, v); }
    __forceinline ~ItemHandle() { hkRefPtr_Release(this); }
};

struct OpEntry {
    int type;
    int pad;
    void* data;
};

struct ModEntry {
    const char* name0;
    const char* name8;
    int unk10;
    int unk14;
    OpEntry* ops;
    int numOps;
};

struct ModList {
    ModEntry** data;
    int size;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140c747c0(void** handler /* src: GUESS (medium) */, ModList* modList /* src: GUESS (medium) */) {
    if (modList->size <= 0)
        return 0;

    for (int i = 0; i < modList->size; ++i) {
        ModEntry* entry = modList->data[i];
        const char* name = entry->name0;
        if (!name)
            name = entry->name8;

        if (entry->unk10 == -1) {
            CreateArg arg;
            arg.unk08 = entry->unk14;
            arg.data = nullptr;
            arg.size = 0;
            arg.capacityAndFlags = 0x80000000u;
            arg.name = name;
            arg.unk10 = nullptr;
            char* existing = (*(char* (**)(void*, const char*))((char*)*handler + 0x48))(handler, name);
            if (existing)
                return 1;
            (*(void (**)(void*, CreateArg*))((char*)*handler + 0x18))(handler, &arg);
        }

        char* target = (*(char* (**)(void*, const char*))((char*)*handler + 0x48))(handler, name);
        RefHandle hTarget(target);

        if (entry->name0 && entry->name8 && hkString_strCmp(entry->name0, entry->name8)) {
            (*(void (**)(void*, RefHandle*, const char*))((char*)*handler + 0x58))(handler, &hTarget, entry->name8);
            name = entry->name8;
        }

        for (int j = 0; j < entry->numOps; ++j) {
            OpEntry* op = &entry->ops[j];
            switch (op->type) {
            case 1: {
                Struct_140c747c0_d* d = (Struct_140c747c0_d*)op->data;
                (*(void (**)(void*, RefHandle*, void*, unsigned int, void*, unsigned int, void*))((char*)*handler + 0x78))(
                    handler,
                    &hTarget,
                    d->memberName,
                    d->unk08,
                    d->unk10,
                    d->unk18,
                    d->unk20);
                break;
            }
            case 2: {
                Struct_140c747c0_d* d = (Struct_140c747c0_d*)op->data;
                (*(void (**)(void*, RefHandle*, void*))((char*)*handler + 0x90))(handler, &hTarget, d->memberName);
                break;
            }
            case 3: {
                Struct_140c747c0_d* d = (Struct_140c747c0_d*)op->data;
                (*(void (**)(void*, RefHandle*, void*, void*))((char*)*handler + 0x88))(handler, &hTarget, d->memberName, ((void**)d)[1]);
                break;
            }
            case 4: {
                Struct_140c747c0_d* d = (Struct_140c747c0_d*)op->data;
                (*(void (**)(void*, RefHandle*, void*, void*))((char*)*handler + 0x80))(handler, &hTarget, d->memberName, ((void**)d)[1]);
                break;
            }
            case 5: {
                void (*fn)(ItemHandle*) = *(void (**)(ItemHandle*))(&((Struct_140c747c0_data*)op->data)->unk08);
                HkArrayPtr arr;
                (*(void (**)(void*, const char*, HkArrayPtr*))((char*)*handler + 0x98))(handler, name, &arr);
                for (int k = 0; k < arr.size; ++k) {
                    ItemHandle item(arr.data[k]);
                    fn(&item);
                }
                break;
            }
            case 6: {
                const char* subName = *(const char**)op->data;
                char* found = (*(char* (**)(void*, const char*))((char*)*handler + 0x48))(handler, subName);
                RefHandle hSub(found);
                HkArrayPtr arr;
                (*(void (**)(void*, const char*, HkArrayPtr*))((char*)*handler + 0xA0))(handler, name, &arr);
                for (int k = 0; k < arr.size; ++k) {
                    ItemHandle item(arr.data[k]);
                    (*(void (**)(void*, ItemHandle*, RefHandle*))((char*)*handler + 0xA8))(handler, &item, &hSub);
                }
                break;
            }
            case 8: {
                const char* subName = ((Struct_140c747c0_data*)op->data)->unk08;
                char* found = subName ? (*(char* (**)(void*, const char*))((char*)*handler + 0x48))(handler, subName) : nullptr;
                RefHandle hSub(found);
                (*(void (**)(void*, RefHandle*, RefHandle*))((char*)*handler + 0x70))(handler, &hTarget, &hSub);
                break;
            }
            default:
                break;
            }
        }

        int newVersion = entry->unk14;
        if (newVersion == -1) {
            (*(void (**)(void*, RefHandle*))((char*)*handler + 0x60))(handler, &hTarget);
        } else {
            int oldVersion = entry->unk10;
            if (oldVersion != -1 && oldVersion != newVersion) {
                (*(void (**)(void*, RefHandle*))((char*)*handler + 0x68))(handler, &hTarget);
            }
        }
    }

    return 0;
}
