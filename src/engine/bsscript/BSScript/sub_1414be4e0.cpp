// name: BSScript::Internal::VirtualMachine::SaveObjectTable  // src: LE_MAP (?SaveObjectTable@VirtualMachine@Internal@BSScript@@ABE_NAAVBSStorage@@ABUIHandleReaderWriter@3@@Z, matched by unique string "Unable to write object table to save game")
// sub_1414be4e0: writes the object table to a save game stream
#include "types/BSStorageDefs__StreamBuffer.h"
#include "types/BSScript__IHandleReaderWriter.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BSMemStorage.h"
#include <stdint.h>
#include <intrin.h>

struct Stream;

extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" int BSStream_WriteUInt32(void* self, unsigned int v);  // 1409b0ce0
extern "C" unsigned int BSScript_Internal_WriteObjectTableEntryFunctor_call(void* visitor, void* item);  // 1414c8470
extern "C" int BSScript_Internal_WriteDetachedObjectTableFunctor_call(void* table, void* visitor);  // 1414c3620

namespace {

struct TableEntry {
    uint64_t key;
    uint32_t count;
    uint32_t pad0C;
    uint64_t items;
    uint64_t next;
};

struct EntryVisitor {
    char* stream;
    void* context;
    uint64_t unk10;
    char* unk18;
    char* owner;
    uint64_t key;
    bool ok;
};

struct SubTableVisitor {
    char* stream;
    char* unk08;
    char* owner;
    bool ok;
};

}  // namespace

extern "C" bool sub_1414be4e0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, BSMemStorage* akStorage /* name src: FO4_PDB */, BSScript__IHandleReaderWriter* akHandleReaderWriter /* name src: FO4_PDB */) {
    uint32_t val = self->saveObjectCount;  // src: GUESS (low)
    if (*(uint8_t*)&akStorage->swapBytes != 0) {
        val = _byteswap_ulong(val);
    }

    int err;
    // Byte test on offset 0x18 (unk18); kept as a byte read to match the compiled code.
    if (akStorage->useStreamBuffer != 0 && akStorage->streamBuffer != nullptr) {
        err = BSStorage_PrepareStreamBuffer(akStorage, 4u);
        if (!err) {
            BSStorageDefs__StreamBuffer* buf = akStorage->streamBuffer;
            *(uint32_t*)buf->head = val;
            *(uint64_t*)&buf->head += 4;
        }
    } else {
        err = ((int (*)(char*, uint64_t, uint32_t*))(*(BSMemStorage_vtbl**)akStorage)->Write)((char*)akStorage, 4, &val);
    }

    bool ok = (err == 0);
    if (!err) {
        TableEntry* entries = (TableEntry*)self->attachedScripts.entries;
        char* unk18 = (char*)&static_cast<BSScript__IVMSaveLoadInterface&>(*self);
        uint64_t unk90 = (uint64_t)self->handlePolicy;
        TableEntry* cur = nullptr;
        TableEntry* end1 = nullptr;
        TableEntry* end2 = nullptr;
        ok = true;

        if (entries) {
            cur = entries;
            end1 = entries + self->attachedScripts.capacity;
            bool found = false;
            do {
                if (cur >= end1)
                    break;
                if (cur->next)
                    found = true;
                else
                    ++cur;
            } while (!found);
            end2 = entries + self->attachedScripts.capacity;
        }

        for (int cont = 1; cur != end2;) {
            if (cont != 1)
                break;

            EntryVisitor vis;  // src: GUESS (low)
            uint64_t key = cur->key;
            uint64_t* itemPtr = &cur->items;
            vis.unk10 = unk90;
            bool visOk = true;
            vis.unk18 = unk18;
            uint32_t count = cur->count;
            vis.ok = true;
            vis.stream = (char*)akStorage;
            vis.context = akHandleReaderWriter;
            vis.owner = (char*)self;
            vis.key = key;

            if (count > 1) {
                itemPtr = (uint64_t*)*itemPtr;
            }

            uint32_t idx = 0;
            int stepRes = 1;
            if (count) {
                do {
                    if (stepRes != 1)
                        break;
                    stepRes = BSScript_Internal_WriteObjectTableEntryFunctor_call(&vis, &itemPtr[idx]);
                    ++idx;
                } while (idx < cur->count);
                visOk = vis.ok;
            }

            ok = ok && visOk;
            cont = ok ? 1 : 0;

            do {
                ++cur;
            } while (cur < end1 && !cur->next);
        }
    }

    uint8_t result;
    if (!ok || BSStream_WriteUInt32(akStorage, self->objectsAwaitingCleanup.size) != 0) {
        result = 0;
    } else {
        SubTableVisitor subVis;  // src: GUESS (low)
        subVis.stream = (char*)akStorage;
        subVis.unk08 = (char*)&static_cast<BSScript__IVMSaveLoadInterface&>(*self);
        subVis.owner = (char*)self;
        subVis.ok = true;
        BSScript_Internal_WriteDetachedObjectTableFunctor_call(&self->objectsAwaitingCleanup, &subVis);
        result = subVis.ok;
        if (result)
            return result != 0;
    }

    ((void (*)(char*, const char*, uint64_t))(*(BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_3)(
        (char*)self,
        "Unable to write object table to save game",
        2);
    return result != 0;
}
