// name: BSResource::EntryDB<ScaleformFile::DBTraits>::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of BSResource::EntryDB<ScaleformFile::DBTraits>; destroys the object and frees it when bit 0 of the flags is set)
// locals: src: GUESS (confidence: medium) (named from their use)
// Lock-free bucketed drain of 8 slots, then final cleanup; returns self.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141175520_unk130_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141175520_unk130_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_141175520_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141175520_p_2 {
    unsigned char _pad_0[0x130];
    unsigned char unk130[0x8];  // 130  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141175520_p_2) == 0x138, "Struct_141175520_p_2 layout");
}

namespace {
// Struct_141175520_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141175520_p {
    void* unk00;  // 00
    unsigned char _pad_8[0xC8];
    unsigned char unkD0[0x120];         // D0  src: SHAPE (embedded object: address only)
    unsigned int unk1F0;                // 1F0
    unsigned char _pad_1F4[0x44];
    unsigned char unk238[0x8];  // 238  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141175520_p) == 0x240, "Struct_141175520_p layout");
}

namespace {
// Struct_141175520_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141175520_slot {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_141175520_slot) == 0x18, "Struct_141175520_slot layout");
}

namespace {
// Struct_141175520_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141175520_v8 {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;                 // 0C
    void* unk10;                        // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_141175520_v8) == 0x20, "Struct_141175520_v8 layout");
}

extern "C" char DAT_141a9b478[];
extern "C" long long DAT_14333bd10;
extern "C" void BSResource_DrainRequestQueues(void* p);  // 141175130
extern "C" void BSResource_RingEnqueue(void* p, void* q);  // 141176010
extern "C" void BSResource_IEntryDB_dtor_cd4c0(void** self);  // 140ecd4c0
extern "C" void BSResource_FlushDeferredQueue(long long param_1, char param_2);  // 141176780
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void** sub_141175520(void** self, char flags) {
    Struct_141175520_p* p = (Struct_141175520_p*)self;
    p->unk00 = BSResource_EntryDB_ScaleformFile_DBTraits_vftable;
    long long remaining = 8;
    _m_prefetchw(&p->unk1F0);
    do {
        unsigned unk1F0;
        long oldIndex;
        do {
            unk1F0 = p->unk1F0;
            oldIndex = unk1F0;
        } while (oldIndex != _InterlockedCompareExchange((long*)&p->unk1F0, (unk1F0 + 1) & 7, oldIndex));
        unsigned long long slotOffset = (unsigned long long)unk1F0 * 3;
        Struct_141175520_v8* poppedTask = 0;
        Struct_141175520_slot* slot = (Struct_141175520_slot*)&((Struct_141175520_unk130_el*)(((Struct_141175520_p_2*)p)->unk130))[slotOffset];
        unsigned long long* unk08 = (unsigned long long*)&slot->unk08;
        for (;;) {
            while (_InterlockedCompareExchange((long*)slot, 1, 0))
                Sleep(0);
            _mm_mfence();
            Struct_141175520_v8* firstTask = (Struct_141175520_v8*)*unk08;
            char hasTask;
            if (firstTask) {
                poppedTask = firstTask;
                *unk08 = firstTask->unk18;
                firstTask->unk18 = 0;
                hasTask = 1;
                if (!*unk08)
                    slot->unk10 = unk08;
            } else {
                hasTask = 0;
            }
            slot->unk00 = 0;
            _mm_mfence();
            if (!hasTask)
                break;
            void* unk10 = poppedTask->unk10;
            poppedTask->unk10 = 0;
            BSResource_RingEnqueue(&p->unk238, unk10);
            unsigned unk0C = poppedTask->unk0C;
            unsigned oldRefCount;
            do {
                oldRefCount = unk0C;
                unk0C = _InterlockedCompareExchange((long*)&poppedTask->unk0C,
                                                    (unk0C & 0x7FFFFFF) | 0x50000000, unk0C);
            } while (unk0C != oldRefCount);
        }
        --remaining;
    } while (remaining);
    BSResource_FlushDeferredQueue((long long)self, 1);
    BSResource_EntryDB_ScaleformFil_pInstance = 0;
    BSResource_DrainRequestQueues(&p->unkD0);
    BSResource_IEntryDB_dtor_cd4c0(self);
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x850);
    return self;
}
