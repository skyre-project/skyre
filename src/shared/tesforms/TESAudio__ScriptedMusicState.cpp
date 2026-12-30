// TESAudio__ScriptedMusicState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESAudio__ScriptedMusicState.h
#include "types/TESAudio__ScriptedMusicState.h"
#include <stdint.h>
#include "types/BGSSaveGameBuffer.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" void operator_delete_sized(__int64 aw1, unsigned long long);  // 1415a743c
extern "C" char DAT_1418fe0b0[];
extern "C" void* DAT_1431dfd80;
namespace {
struct BasePart {
    void* vt;
    uint64_t pad08;
    int32_t cap;
    int32_t pad14;
    void* buf;
    uint64_t pad20;
    uint32_t size;
    uint32_t pad2c;

    __forceinline ~BasePart() {
        void* p = (cap < 0) ? (void*)&buf : buf;
        if (p) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(&cap);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};

struct FullObj : BasePart {
    __forceinline ~FullObj() {
        vt = TESAudio_ScriptedMusicState_vftable;
        void* p = (cap < 0) ? (void*)&buf : buf;
        if (p) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(&cap);
            size = 0;
        }
    }
};
}
namespace {
// Struct_1405ea0c0_self: a record only this function uses, as far as it is known; src: SHAPE (used as TESAudio::ScriptedMusicState by the code it comes from or goes to, field names from there)
struct Struct_1405ea0c0_self {
    unsigned char _pad_0[0x10];
    unsigned char musicTypeCapacity[0x18];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESAudio__ScriptedMusicState)
    unsigned int currentTypesSize;                 // 28
};
static_assert(sizeof(Struct_1405ea0c0_self) == 0x2C, "Struct_1405ea0c0_self layout");
}
namespace {
// Struct_1405ea0c0_entryArr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405ea0c0_entryArr {
    int capacity;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* values;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1405ea0c0_entryArr) == 0x10, "Struct_1405ea0c0_entryArr layout");
}

// sub_1405eaf70  name: TESAudio::ScriptedMusicState::`scalar deleting destructor'  // src: LE_MAP (??_GScriptedMusicState@TESAudio@@UAEPAXI@Z, matched by vtable slot 0x0 of TESAudio::ScriptedMusicState)
TESAudio__ScriptedMusicState* TESAudio__ScriptedMusicState::sub_1405eaf70(unsigned int flags) {
    SKD_FN(1405eaf70);
    FullObj* self = (FullObj*)this;
    self->FullObj::~FullObj();
    g_TESAudio_pTESAudio_ScriptedMusicState = nullptr;
    // flags bit 0 requests the free of the object itself
    if (flags & 1) {
        operator_delete_sized((__int64)self, 0x30);
    }
    return (TESAudio__ScriptedMusicState*)self;
}

// sub_1405ea0c0  name: TESAudio::ScriptedMusicState::SaveGame  // src: FO4_PDB (TESAudio::ScriptedMusicState::SaveGame, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.814), agrees with candidate rank 1)
// sub_1405ea0c0: serializes small-buffer pointer array at self + 0x10 into stream
void TESAudio__ScriptedMusicState::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */, __int64 aw3 /* src: GUESS (low) */, __int64 aw4 /* src: GUESS (low) */) {
    SKD_FN(1405ea0c0);
    Struct_1405ea0c0_self* self = (Struct_1405ea0c0_self*)this;
    Struct_1405ea0c0_entryArr* entryArr = (Struct_1405ea0c0_entryArr*)&self->musicTypeCapacity;  // src: GUESS (low) inline array at +0x10
    uint32_t count = entryArr ? self->currentTypesSize : 0;  // src: GUESS (medium) element count at +0x28
    buf->SaveVariableSizedValue(count, (void*)aw3, (void*)aw4);
    if (count) {
        size_t off = 0;  // src: GUESS (medium) byte offset into the entry storage
        u64 rem = count;  // src: GUESS (high) loop counter
        do {
            char* values = (char*)&entryArr->values;  // src: GUESS (low) inline storage when flag is non-negative
            if (entryArr->capacity >= 0) {
                values = (char*)entryArr->values;  // heap pointer used when flag is negative
            }
            buf->WriteTag3(*(unsigned long long*)(values + off));
            off += 8;
            --rem;
        } while (rem);
    }
}
