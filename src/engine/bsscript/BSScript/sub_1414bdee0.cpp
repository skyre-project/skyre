// name: BSScript::Internal::VirtualMachine::PreSave  // src: LE_MAP (?PreSave@VirtualMachine@Internal@BSScript@@AAEXXZ, LE matcher tufill candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414bdee0: BSScript VirtualMachine: walks every registered table (objects, arrays, structs, stacks, ...) under
// their locks and calls the per-entry visitors with the shared context {self+0x18, self, counters}. Counters land in
// self+0x94CC / self+0x94D0.
#include "types/BSScript__IVMSaveLoadInterface.h"
#include "types/Struct_1414bc7c0.h"
#include <intrin.h>
#include "types/Struct_1414aafe0.h"
#include "types/BSScript__Internal__IFuncCallQuery.h"
#include "skd_ints.h"

namespace {
// Struct_1414bdee0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414bdee0_self_2 {
    unsigned char _pad_0[0x94D8];
    unsigned long long unk94D8;  // 94D8
    unsigned char _pad_94E0[0x28];
    long long unk9508;  // 9508
};
static_assert(sizeof(Struct_1414bdee0_self_2) == 0x9510, "Struct_1414bdee0_self_2 layout");
}

namespace {
// Struct_1414bdee0_v16: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414bdee0_v16 {
    unsigned char _pad_0[0x8];
    unsigned int scriptData;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_1414bdee0_v16) == 0x20, "Struct_1414bdee0_v16 layout");
}

namespace {
// Struct_1414bdee0_v27: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414bdee0_v27 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_1414bdee0_v27) == 0x18, "Struct_1414bdee0_v27 layout");
}

namespace {
// Struct_1414bdee0_v41: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414bdee0_v41 {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_1414bdee0_v41) == 0x18, "Struct_1414bdee0_v41 layout");
}

namespace {
// Struct_1414bdee0_v47: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414bdee0_v47 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_1414bdee0_v47) == 0x10, "Struct_1414bdee0_v47 layout");
}

namespace {
// Struct_1414bdee0_v44: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414bdee0_v44 {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
};
static_assert(sizeof(Struct_1414bdee0_v44) == 0x8, "Struct_1414bdee0_v44 layout");
}

// Opaque_1414bdee0_v3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414bdee0_v3;

// Opaque_1414bdee0_v40: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414bdee0_v40;

namespace {
// Struct_1414bdee0_k: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414bdee0_k {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_1414bdee0_k) == 0x20, "Struct_1414bdee0_k layout");
}

namespace {
// Struct_1414bdee0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSScript::Internal::VirtualMachine at the same offsets
struct Struct_1414bdee0_self {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0xA8];          // 18
    unsigned char unkC0[0xA4];          // C0
    unsigned int unk164;                // 164
    unsigned int unk168;                // 168
    unsigned char _pad_16C[0x94];
    unsigned char unk200[0x8028];       // 200
    long unk8228;                       // 8228
    unsigned char _pad_822C[0xC];
    unsigned long long unk8238;  // 8238
    unsigned char _pad_8240[0x8];
    unsigned long long unk8248;  // 8248
    unsigned char _pad_8250[0x8];
    unsigned int unk8258;  // 8258
    unsigned char _pad_825C[0x1094];
    unsigned char unk92F0[0x8];         // 92F0
    void* stacksToResume;                      // 92F8
    void* stacksToResumeOverflow;                      // 9300
    void* stacksToSuspend;                      // 9308
    void* stacksToSuspendOverflow;                      // 9310
    unsigned char unk9318[0x14];        // 9318
    unsigned int unk932C;               // 932C
    unsigned char _pad_9330[0x18];
    unsigned long long unk9348;  // 9348
    unsigned char _pad_9350[0x50];
    unsigned char unk93A0[0x14];        // 93A0
    unsigned int unk93B4;               // 93B4
    unsigned char _pad_93B8[0x18];
    unsigned long long unk93D0;  // 93D0
    unsigned char _pad_93D8[0x8];
    void* objectsAwaitingCleanup;  // 93E0
    unsigned char _pad_93E8[0x8];
    unsigned int unk93F0;  // 93F0
    unsigned char _pad_93F4[0x4];
    unsigned char unk93F8[0x10];        // 93F8
    void* arrays;                      // 9408
    unsigned char _pad_9410[0x8];
    unsigned int unk9418;  // 9418
    unsigned char _pad_941C[0xB0];
    unsigned int saveObjectCount;               // 94CC
    unsigned int saveArrayCount;               // 94D0
    unsigned char _pad_94D4[0x4];
    unsigned long long unk94D8;  // 94D8
    unsigned char _pad_94E0[0x28];
    long long writeableTypeTable;  // 9508
};
static_assert(sizeof(Struct_1414bdee0_self) == 0x9510, "Struct_1414bdee0_self layout");
}

namespace {
// Struct_1414bdee0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414bdee0_table {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned char _pad_18[0x8];
    unsigned long long unk20;           // 20
    unsigned long long entries;           // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1414bdee0_table) == 0x30, "Struct_1414bdee0_table layout");
}

extern "C" {
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
void BSScript_Internal_WritableStringTable_Clear(unsigned long long* a1);
void BSScript_Internal_WritableTypeTable_Clear(long long* a1);
void* InputEvent_QUserEvent_7eed0(void);
unsigned long long BSScriptHashTable_FindOrInsert(void** a1, unsigned long long* a2);
void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);
unsigned long long* sub_1414acb40(unsigned long long* a1);
unsigned long long* ScrapHeap_Allocate(void* self, unsigned long long size, unsigned long long align);
long long BSScript_Object_PreSave(void* a1, void* a2);
void BSScript_Stack_PreSave(char* a1, void* a2, void* a3);
void BSScript_Internal_VirtualMachine_ProcessArrayCleanup(char* a1, float a2);
void BSScript_Array_PreSave(void* a1, void* a2);
long long BSScript_Internal_IFuncCallQuery_PreSave(char* a1, char* a2);
unsigned sub_1414c3330(char* a1, void** a2);
}

namespace {
struct Ctx {
    void* p0;
    void* p1;
    unsigned c0;
    unsigned c1;
};

// BSSpinLock-style reentrant lock release: {owner tid, count}
__forceinline void unlock(char* l) {
    _mm_lfence();
    if (*(unsigned*)l == GetCurrentThreadId()) {
        if (*(unsigned*)(l + 4) == 1) {
            *(unsigned*)l = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)(l + 4), 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)(l + 4));
        }
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long sub_1414bdee0(Struct_1414bdee0_self* self /* src: GUESS (high) */) {
    Ctx ctx;
    unsigned long long objectsEnd = 0;
    *(unsigned long long*)&self->saveObjectCount = 0;
    BSScript_Internal_WritableStringTable_Clear(&((Struct_1414bdee0_self_2*)self)->unk94D8);
    BSScript_Internal_WritableTypeTable_Clear(&((Struct_1414bdee0_self_2*)self)->unk9508);
    Opaque_1414bdee0_v3* emptyKey = (Opaque_1414bdee0_v3*)InputEvent_QUserEvent_7eed0();
    BSScriptHashTable_FindOrInsert((void**)&((Struct_1414bdee0_self_2*)self)->unk94D8, (unsigned long long*)emptyKey);
    char* lockC0 = (char*)&self->unkC0;
    BSRecursiveLock_Lock((unsigned*)lockC0, 0);
    unsigned pendingCount = self->unk164 - self->unk168;  // src: GUESS (medium)
    Struct_1414bdee0_table* table = (Struct_1414bdee0_table*)sub_1414acb40((unsigned long long*)&self->writeableTypeTable);  // src: GUESS (medium)
    if (pendingCount && !table->entries && !table->unk0C) {
        unsigned newCap = 1;  // src: GUESS (medium)
        for (int i = 0x1F; newCap < pendingCount; newCap *= 2) {
            if (!i--)
                break;
        }
        unsigned long long* newEntries = ScrapHeap_Allocate((void*)table->unk20, 0x18ull * newCap, 8);  // src: GUESS (medium)
        table->entries = (unsigned long long)newEntries;
        if (newEntries) {
            table->unk0C = newCap;
            table->unk10 = newCap;
            table->unk14 = newCap;
            if (newCap) {
                unsigned long long* cursor = newEntries + 2;  // src: GUESS (low)
                do {
                    *cursor = 0;
                    cursor += 3;
                    --newCap;
                } while (newCap);
            }
        }
    }
    if (lockC0)
        unlock(lockC0);

    ctx.p0 = &self->unk18;
    ctx.p1 = self;
    ctx.c0 = 0;
    ctx.c1 = 0;
    char* unk93A0 = (char*)&self->unk93A0;
    BSRecursiveLock_Lock((unsigned*)unk93A0, 0);
    char* unk9318 = (char*)&self->unk9318;
    BSRecursiveLock_Lock((unsigned*)unk9318, 0);

    // table A: 0x20-byte entries, base +0x93D0, count +0x93B4, occupied when [+0x18] != 0
    Struct_1414bdee0_v16* srcCursor = 0;
    unsigned long long unk93D0 = self->unk93D0;
    unsigned long long visitEnd;
    if (unk93D0) {
        objectsEnd = unk93D0 + 0x20ull * self->unk93B4;
        char stopped = 0;
        srcCursor = (Struct_1414bdee0_v16*)unk93D0;
        do {
            if ((unsigned long long)srcCursor >= objectsEnd)
                break;
            if (srcCursor->unk18)
                stopped = 1;
            else
                ++srcCursor;
        } while (!stopped);
        visitEnd = unk93D0 + 0x20ull * self->unk93B4;
    } else {
        visitEnd = 0;
    }
    if ((unsigned long long)srcCursor != visitEnd) {
        do {
            unsigned scriptData = srcCursor->scriptData;
            unsigned long long unk10;
            if (scriptData <= 1)
                unk10 = (unsigned long long)&srcCursor->unk10;
            else
                unk10 = srcCursor->unk10;
            unsigned long long scriptIndex = 0;
            if (scriptData) {
                do {
                    ++ctx.c0;
                    unsigned long long e = *(unsigned long long*)(unk10 + 8 * scriptIndex);
                    if ((e & 0xFFFFFFFFFFFFFFFEull) != 0) {
                        BSScript_Object_PreSave((void*)(e & 0xFFFFFFFFFFFFFFFEull), ctx.p0);
                        scriptData = srcCursor->scriptData;
                    }
                    scriptIndex = (unsigned)(scriptIndex + 1);
                } while ((unsigned)scriptIndex < scriptData);
            }
            do
                ++srcCursor;
            while ((unsigned long long)srcCursor < objectsEnd && !srcCursor->unk18);
        } while ((unsigned long long)srcCursor != visitEnd);
        unk9318 = (char*)&self->unk9318;
    }
    BSScript__IVMSaveLoadInterface* saveLoadInterface = (BSScript__IVMSaveLoadInterface*)ctx.p0;

    unsigned unk93F0 = self->unk93F0;
    if (unk93F0) {
        unsigned long long* unk93E0 = (unsigned long long*)self->objectsAwaitingCleanup;
        unsigned long long* j = unk93E0 + unk93F0;
        for (; unk93E0 != j; ++unk93E0) {
            if (*unk93E0)
                BSScript_Object_PreSave((void*)*unk93E0, saveLoadInterface);
        }
    }

    // table B: 0x18-byte entries, base +0x9348, count +0x932C, occupied when [+0x10] != 0
    Struct_1414bdee0_v27* typeEntry = 0;
    unsigned long long typesEnd = 0;
    unsigned long long unk9348 = self->unk9348;
    unsigned long long typeVisitEnd;
    if (unk9348) {
        typesEnd = unk9348 + 0x18ull * self->unk932C;
        char typeFound = 0;
        typeEntry = (Struct_1414bdee0_v27*)unk9348;
        do {
            if ((unsigned long long)typeEntry >= typesEnd)
                break;
            if (typeEntry->unk10)
                typeFound = 1;
            else
                ++typeEntry;
        } while (!typeFound);
        typeVisitEnd = unk9348 + 0x18ull * self->unk932C;
    } else {
        typeVisitEnd = 0;
    }
    while ((unsigned long long)typeEntry != typeVisitEnd) {
        unsigned long long unk08 = typeEntry->unk08;
        if (unk08)
            BSScript_Stack_PreSave((char*)unk08, saveLoadInterface, self);
        do
            ++typeEntry;
        while ((unsigned long long)typeEntry < typesEnd && !typeEntry->unk10);
    }

    self->saveObjectCount = ctx.c0;
    if (unk9318) {
        unlock(unk9318);
        unk93A0 = (char*)&self->unk93A0;
    }
    if (unk93A0)
        unlock(unk93A0);

    char* unk93F8 = (char*)&self->unk93F8;
    BSRecursiveLock_Lock((unsigned*)unk93F8, 0);
    BSScript_Internal_VirtualMachine_ProcessArrayCleanup((char*)self, 0.0f);
    unsigned unk9418 = self->unk9418;
    if (unk9418) {
        unsigned long long* unk9408 = (unsigned long long*)self->arrays;
        unsigned long long* stacksEnd = unk9408 + unk9418;
        if (unk9408 != stacksEnd) {
            do {
                ++ctx.c1;
                if (*unk9408)
                    BSScript_Array_PreSave((void*)*unk9408, ctx.p0);
                ++unk9408;
            } while (unk9408 != stacksEnd);
            unk93F8 = (char*)&self->unk93F8;
        }
    }
    self->saveArrayCount = ctx.c1;
    if (unk93F8)
        unlock(unk93F8);

    char* unk200 = (char*)&self->unk200;
    BSRecursiveLock_Lock((unsigned*)unk200, 0);
    while (_InterlockedCompareExchange(&self->unk8228, 1, 0));
    _mm_mfence();
    for (Struct_1414bdee0_k* k = (Struct_1414bdee0_k*)self->unk8238; k; k = (Struct_1414bdee0_k*)k->unk18) {
        BSScript__Internal__IFuncCallQuery* unk10 = (BSScript__Internal__IFuncCallQuery*)(k->unk10);
        if (unk10)
            BSScript_Internal_IFuncCallQuery_PreSave((char*)unk10, (char*)ctx.p0);
    }
    _mm_mfence();
    _InterlockedCompareExchange(&self->unk8228, 0, 1);
    unsigned unk8258 = self->unk8258;
    Opaque_1414bdee0_v40* writerView = (Opaque_1414bdee0_v40*)ctx.p0;
    if (unk8258) {
        Struct_1414bdee0_v41* unk8248 = (Struct_1414bdee0_v41*)self->unk8248;
        u64 m = (unsigned long long)unk8248 + 0x18ull * unk8258;
        for (; (unsigned long long)unk8248 != m; ++unk8248) {
            BSScript__Internal__IFuncCallQuery* unk10 = (BSScript__Internal__IFuncCallQuery*)(unk8248->unk10);
            if (unk10)
                BSScript_Internal_IFuncCallQuery_PreSave((char*)unk10, (char*)ctx.p0);
        }
    }
    if (unk200) {
        unlock(unk200);
        writerView = (Opaque_1414bdee0_v40*)ctx.p0;
    }

    Struct_1414bdee0_v44* unk92F0 = (Struct_1414bdee0_v44*)&self->unk92F0;
    BSRecursiveLock_Lock((unsigned*)unk92F0, 0);
    sub_1414c3330((char*)self->stacksToSuspend, (void**)&ctx);
    Struct_1414bc7c0* unk9310 = (Struct_1414bc7c0*)self->stacksToSuspendOverflow;
    unsigned pendingWriteCount = unk9310->unk10;
    if (pendingWriteCount) {
        Struct_1414bdee0_v47* unk00 = (Struct_1414bdee0_v47*)unk9310->unk00;
        u64 n = (unsigned long long)unk00 + 0x10ull * pendingWriteCount;
        for (; (unsigned long long)unk00 != n; ++unk00) {
            BSScript__Internal__IFuncCallQuery* unk08 = (BSScript__Internal__IFuncCallQuery*)(unk00->unk08);
            if (unk08)
                BSScript_Internal_IFuncCallQuery_PreSave((char*)unk08, (char*)writerView);
        }
    }
    sub_1414c3330((char*)self->stacksToResume, (void**)&ctx);
    Struct_1414bc7c0* unk9300 = (Struct_1414bc7c0*)self->stacksToResumeOverflow;
    unsigned long result = unk9300->unk10;
    if (result) {
        Struct_1414bdee0_v47* unk00 = (Struct_1414bdee0_v47*)unk9300->unk00;
        u64 ii = (unsigned long long)unk00 + 0x10ull * result;
        for (; (unsigned long long)unk00 != ii; ++unk00) {
            BSScript__Internal__IFuncCallQuery* unk08 = (BSScript__Internal__IFuncCallQuery*)(unk00->unk08);
            if (unk08)
                result = BSScript_Internal_IFuncCallQuery_PreSave((char*)unk08, (char*)writerView);
        }
    }
    if (unk92F0) {
        _mm_lfence();
        result = GetCurrentThreadId();
        if ((unsigned long)unk92F0->unk00 == result) {
            if (unk92F0->unk04 == 1) {
                unk92F0->unk00 = 0;
                _mm_mfence();
                return _InterlockedCompareExchange((volatile long*)&unk92F0->unk04, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&unk92F0->unk04);
            }
        }
    }
    return result;
}
