// hkbManualSelectorGenerator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbManualSelectorGenerator.h
#include "types/hkbManualSelectorGenerator.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b03820_base: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b03820_base {
    unsigned char _pad_0[0x68];
    int originalIndex;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x1D];
    unsigned char isEcho;  // 89  src: GUESS (low)
};
}

namespace {
// Struct_140b03820_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b03820_a3 {
    unsigned char _pad_0[0x68];
    int nodeIndex;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x1D];
    unsigned char unk89;  // 89
    unsigned char _pad_8A[0x2];
};
static_assert(sizeof(Struct_140b03820_a3) == 0x8C, "Struct_140b03820_a3 layout");
}

namespace {
// Struct_140b03820_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b03820_elem {
    unsigned char _pad_0[0x42];
    unsigned char cloneState;  // 42  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b03820_elem) == 0x43, "Struct_140b03820_elem layout");
}

namespace {
// Struct_140b03500_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b03500_obj {
    unsigned char _pad_0[0x58];
    char* behaviorGraph;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b03500_obj) == 0x60, "Struct_140b03500_obj layout");
}

namespace {
// Struct_140b03500_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b03500_p {
    unsigned char _pad_0[0x12E];
    char isUpdatePending;  // 12E  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b03500_p) == 0x12F, "Struct_140b03500_p layout");
}

namespace {
// Struct_140b03500_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b03500_v11 {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b03500_v11) == 0x18, "Struct_140b03500_v11 layout");
}

namespace {
// Struct_140b03500_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b03500_v6 {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b03500_v6) == 0x18, "Struct_140b03500_v6 layout");
}

namespace {
// Struct_140b03820_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b03820_v3 {
    unsigned char _pad_0[0x58];
    char* behaviorGraph;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b03820_v3) == 0x60, "Struct_140b03820_v3 layout");
}

namespace {
// Struct_140b03820_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b03820_v6 {
    unsigned char _pad_0[0x98];
    char* activeNodes;                        // 98  src: GUESS (medium)
    char* nodeIndexMap;                        // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b03820_v6) == 0xA8, "Struct_140b03820_v6 layout");
}

namespace {
// Struct_140b03500_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b03500_Value {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b03500_Value) == 0x20, "Struct_140b03500_Value layout");
}

namespace {
// Struct_140b03500_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b03500_result {
    unsigned char _pad_0[0x8];
    unsigned long long monitorEntry;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b03500_result) == 0x20, "Struct_140b03500_result layout");
}
extern "C" char DAT_1419de528[];
extern "C" void* DAT_1420bce08;
extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" unsigned char sub_140b03970(void* self);
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419e42b8[];
extern "C" char DAT_1419c09c0[];
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a);  // 140aa77f0
extern "C" char* hkbBehaviorGraph_getNodeClone_ce660(char* a, char* b);  // 140ace660
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(char* a, char* b, int c);  // 140aa6960

// sub_140b032c0  name: hkbManualSelectorGenerator::hkbManualSelectorGenerator  // src: EXE (RTTI hkbManualSelectorGenerator; stores its vtable into this last (constructor), in no vtable slot)
// sub_140b032c0: hkbManualSelectorGenerator copy-init (base init, reallocate array if needed, copy pointers, call sub_140aa26b0 per element)
// locals: src: GUESS (confidence: medium) (named from their use)
char* hkbManualSelectorGenerator::ctor(hkbManualSelectorGenerator* gen /* name src: FO4_PDB */) {
    SKD_FN(140b032c0);
    long long index = 0;
    hkbNode_ctor((void**)this, (char*)gen);
    *(char**)this = hkbManualSelectorGenerator_vftable;
    this->generators.data = 0;
    this->generators.size = 0;
    this->generators.capacityAndFlags = 0x80000000u;
    this->selectedGeneratorIndex = (char)gen->selectedGeneratorIndex;
    this->currentGeneratorIndex = 0;
    if ((this->generators.capacityAndFlags & 0x3fffffff) < gen->generators.size) {
        if (this->generators.capacityAndFlags >= 0) {
            ((void (*)(void*, int, int))((void**)hkContainerHeapAllocator_s_alloc)[4])(
                (void*)&hkContainerHeapAllocator_s_alloc, 0, 8 * (this->generators.capacityAndFlags & 0x3fffffff));
        }
        int byteCount = 8 * gen->generators.size;
        this->generators.data = ((void* (*)(void*, int*))((void**)hkContainerHeapAllocator_s_alloc)[3])(
            (void*)&hkContainerHeapAllocator_s_alloc, &byteCount);
        this->generators.capacityAndFlags = byteCount / 8;
    }
    long long* data = (long long*)this->generators.data;
    long long size = gen->generators.size;
    this->generators.size = (int)size;
    if ((int)size > 0) {
        long long sourceOffset = (long long)gen->generators.data - (long long)data;
        do {
            *data = *(long long*)((char*)data + sourceOffset);
            ++data;
            --size;
        } while (size);
    }
    long long reloadedSize = this->generators.size;
    if (reloadedSize > 0) {
        do {
            hkReferencedObject_AddReference(((char**)this->generators.data)[index]);
            index++;
        } while (index < reloadedSize);
    }
    return (char*)this;
}

// sub_140b034e0  name: hkbManualSelectorGenerator::Activate  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x4 of hkbNode; the name our header has for it from CommonLib; LE: activate)
// Calls sub_140b03970(self), stores the returned byte at self+0x59, returns it.
unsigned char hkbManualSelectorGenerator::Activate_034e0() {
    SKD_FN(140b034e0);
    unsigned char r = sub_140b03970(this);
    this->currentGeneratorIndex = r;
    return r;
}

// sub_140b03500  name: hkbManualSelectorGenerator::Update  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x5 of hkbNode; the name our header has for it from CommonLib; LE: update)
// sub_140b03500: TtMSG::requestUpdateActiveNodes - trace record, index-change check, dirty flag, trace record.
// locals: src: GUESS (confidence: medium) (named from their use)
void* hkbManualSelectorGenerator::Update_03500(void* contextPtr /* src: GUESS (medium) */) {
    SKD_FN(140b03500);
    long long currentGeneratorIndex = (signed char)this->currentGeneratorIndex;
    this->currentGeneratorIndex = ((char (*)(void*))sub_140b03970)(this);

    Struct_140b03500_Value* Value = (Struct_140b03500_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b03500_v6* unk08 = (Struct_140b03500_v6*)Value->timerCursor;
    if ((unsigned long long)unk08 < Value->timerEnd) {
        unk08->label = str_TtMSGRequestUpdateActiveNodes;
        unsigned long long t = __rdtsc();
        unk08->timeStamp = (unsigned int)t;
        Value->timerCursor = (unsigned long long)&unk08->unk10;
    }

    int reloadedCurrentGeneratorIndex = (signed char)this->currentGeneratorIndex;
    if ((int)currentGeneratorIndex != reloadedCurrentGeneratorIndex) {
        char* arr = (char*)this->generators.data;
        if (((long long*)arr)[currentGeneratorIndex] != ((long long*)arr)[(long long)(signed char)reloadedCurrentGeneratorIndex]) {
            Struct_140b03500_obj* obj = (Struct_140b03500_obj*)*(char**)contextPtr;
            Struct_140b03500_p* p = (Struct_140b03500_p*)obj->behaviorGraph;
            p->isUpdatePending = 1;
        }
    }

    Struct_140b03500_result* result = (Struct_140b03500_result*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b03500_result* savedResult = result;
    Struct_140b03500_v11* monitorEntry = (Struct_140b03500_v11*)result->monitorEntry;
    if ((unsigned long long)monitorEntry < result->timerEnd) {
        monitorEntry->label = str_Et;
        unsigned long long t = __rdtsc();
        monitorEntry->timeStamp = (unsigned int)t;
        savedResult->monitorEntry = (unsigned long long)&monitorEntry->unk10;
    }
    return result;
}

// sub_140b03710  name: hkbManualSelectorGenerator::isValid  // src: LE_MAP (?isValid@hkbManualSelectorGenerator@@UBE_NAAVhkStringPtr@@@Z, matched by vtable slot 0xa of hkbManualSelectorGenerator)
char hkbManualSelectorGenerator::isValid_03710(void* error /* src: GUESS (high) */) {
    SKD_FN(140b03710);
    long long n = this->generators.size;
    if ((int)n == 0) {
        hkStringPtr_ctor_a77f0(error, (void*)"You must have at least one child generator.");
        return 0;
    }
    if ((int)n > 0) {
        void** p = (void**)this->generators.data;
        long long i = 0;
        while (*p) {
            ++i;
            ++p;
            if (i >= n)
                goto check_index;
        }
        hkStringPtr_ctor_a77f0(error, (void*)"At least one of the child generators is null.");
        return 0;
    }
check_index: {
    char v = (unsigned char)this->selectedGeneratorIndex;
    if (v < 0 || v >= (int)n) {
        hkStringPtr_ctor_a77f0(error, (void*)"The selected generator is out of range.");
        return 0;
    }
    return 1;
}
}

// sub_140b03820  name: hkbManualSelectorGenerator::UpdateSync  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x19 of hkbGenerator; the name our header has for it from CommonLib; LE: updateSync)
// locals: src: GUESS (confidence: medium) (named from their use)
int hkbManualSelectorGenerator::UpdateSync_03820(char** contextPtr /* src: GUESS (medium) */, char* context) {
    SKD_FN(140b03820);
    Struct_140b03820_v3* character = (Struct_140b03820_v3*)*contextPtr;
    Struct_140b03820_v6* unk58 = (Struct_140b03820_v6*)character->behaviorGraph;
    long long idx = (signed char)(char)this->currentGeneratorIndex;
    Struct_140b03820_elem* elem = (Struct_140b03820_elem*)((char**)this->generators.data)[idx];
    char* nodeRef = (char*)elem;
    if (elem->cloneState == 2)
        nodeRef = hkbBehaviorGraph_getNodeClone_ce660((char*)unk58, (char*)elem);
    int result = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(unk58->nodeIndexMap, nodeRef, 0);
    ((Struct_140b03820_a3*)context)->unk89 = 1;
    char* unk98 = unk58->activeNodes;
    char* base = *(char**)unk98;
    long long off = (long long)result * 0x90;
    if (((Struct_140b03820_base*)((char*)base + off))->isEcho)
        result = ((Struct_140b03820_base*)((char*)base + off))->originalIndex;
    ((Struct_140b03820_a3*)context)->nodeIndex = result;
    return result;
}
