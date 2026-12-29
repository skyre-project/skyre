// name: ExtraDataList::RemoveReferenceHandle  // src: LE_MAP (matched by reading the code, confidence: high: removes extra data type 0x1C, the reference handle; LE map and FO4 PDB name)
// sub_14016e960 -- under the list lock (taken twice, recursive), look up the type-0x1c extra-data node and
// pass it to sub_140156ea0(self, node, true).
#include "types/BSExtraData.h"
struct BSExtraData;
struct BaseExtraList;

namespace {
// Struct_14016e960_self: a record only this function uses, as far as it is known; src: SHAPE (the class is ExtraDataList, field names from there)
struct Struct_14016e960_self {
    unsigned char _pad_0[0x18];
    unsigned char _lock[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14016e960_self) == 0x20, "Struct_14016e960_self layout");
}
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
extern "C" BSExtraData* BaseExtraList_GetExtraByType(void* self, unsigned long long type);  // 14017e840
extern "C" void BaseExtraList_Remove(BaseExtraList* self, void* node, bool b);  // 140156ea0

namespace {
struct AutoLock {
    void* p;
    explicit AutoLock(void* l) : p(l) { BSReadWriteLock_LockForWrite(l); }
    ~AutoLock() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}  // namespace

extern "C" void sub_14016e960(Struct_14016e960_self* self) {
    AutoLock outerLock((char*)&self->_lock);  // src: GUESS (medium)
    BSExtraData* extraNode = BaseExtraList_GetExtraByType(self, 0x1c);  // src: GUESS (medium)
    // second acquisition of the same lock (recursive); kept as-is
    AutoLock innerLock((char*)&self->_lock);  // src: GUESS (medium)
    BaseExtraList_Remove((BaseExtraList*)self, extraNode, true);
}
