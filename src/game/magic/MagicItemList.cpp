// MagicItemList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicItemList.h
#include "types/MagicItemList.h"
#include "types/TESObjectREFR.h"
#include "types/TESBoundObject.h"
#include <stdint.h>
#include <stddef.h>
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" long long SendUIMessage_SendInventoryUpdateMessage(TESObjectREFR* a, TESBoundObject*);  // 14098dea0
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}
extern "C" void FreeBlockAndNull(void* pp);
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);
extern "C" char GFxValue_ObjectInterface_RemoveElements(void* unused, void* o, unsigned int start, int count);
extern "C" void operator_delete_sized(__int64 aw1);
extern "C" char vtbl_14197a7b8[];
namespace {
struct MagicItemDataBase {
    void* vftable;
    void* unk08[3];
    __forceinline ~MagicItemDataBase() noexcept {
        vftable = vtbl_14197a7b8;
        FreeBlockAndNull(&unk08[0]);
    }
};

struct MagicItemData : MagicItemDataBase {
    void* unk20;
    uint32_t flags28;
    uint32_t pad2C;
    int* unk30;
    void* unk38;
    void* unk40;

    __forceinline ~MagicItemData() noexcept {
        if ((unsigned char)(flags28 >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(unk20, &unk20, unk30);
            unk20 = nullptr;
        }
    }

    static void operator delete(void* p, size_t) noexcept {
        operator_delete_sized((__int64)p);
    }
};

struct Holder {
    char pad00[0x20];
    void* unk20;
    uint64_t unk28;
    char* unk30;
    MagicItemData** data;
    uint64_t unk40;
    uint32_t size;
};
}

// sub_140956ef0  name: MagicItemList::Update_Impl  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140956ef0: sets the TLS alloc tag to 0x46 around sub_14098dea0(a2, 0) and flags a1+0x50.
long long MagicItemList::Update_Impl(TESObjectREFR* updateTarget /* src: GUESS (low) */) {
    SKD_FN(140956ef0);
    TagScope t(&core1_tlsAllocTag, 0x46);
    this->isUpdatePending = true;
    return SendUIMessage_SendInventoryUpdateMessage(updateTarget, 0);
}

// sub_140956980  name: MagicItemList::Clear  // src: GUESS (confidence: medium) (clears GFx sub-object, deletes each MagicItemData in array at +0x38, resets size; called from MagicM)
// Clears the holder's sub-object, deletes every entry, then resets size when data is set.
// sub_140956980: clears sub-object and deletes MagicItemData entries in array at +0x38
void MagicItemList::Clear() {
    SKD_FN(140956980);
    Holder* holder /* src: GUESS (medium) */ = (Holder*)this;
    GFxValue_ObjectInterface_RemoveElements(holder->unk20, holder->unk30, 0, -1);
    uint32_t count = holder->size;  // src: GUESS (medium)
    if (count) {
        MagicItemData** cur = holder->data;  // src: GUESS (medium)
        MagicItemData** end = cur + count;  // src: GUESS (medium)
        if (cur != end) {
            do {
                delete *cur;
                ++cur;
            } while (cur != end);
        }
    }
    if (holder->data) {
        holder->size = 0;
    }
}
