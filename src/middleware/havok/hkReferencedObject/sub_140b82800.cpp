// name: hkpWorldConstraintUtil::addConstraint  // src: HAVOK_SDK (between matched neighbours of the same object 0.616, 4 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldConstraintUtil::addConstraint(hkpWorld *,hkpConstraintInstance *))
// Reconstructs sub_140b82800: registers a constraint into its island, inserts its entry, and allocates/initialises runtime data.
#include "types/hkpConstraintData.h"
#include "types/hkpEntity.h"
#include "types/hkReferencedObject.h"
#include "types/hkpConstraintInstance.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/hkConstraintInternal.h"

namespace {
// Struct_140b82800_elem_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b82800_elem_b {
    unsigned char _pad_0[0x60];
    char* constraintEntry;                        // 60  src: GUESS (medium)
    unsigned int uid;                 // 68  src: GUESS (medium)
};
}

namespace {
// Struct_140b82800_base: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140b82800_base {
    unsigned char _pad_0[0x30];
    char* runtime;                        // 30  src: GUESS (medium)
    unsigned short runtimeSize;               // 38  src: GUESS (medium)
};
}

namespace {
// Struct_140b82800_elem: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140b82800_elem {
    unsigned char _pad_0[0x8];
    unsigned char entityA[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char entityB[0x13];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char elemPrio;                // 23  src: GUESS (low)
    unsigned char _pad_24[0x1C];
};
static_assert(sizeof(Struct_140b82800_elem) == 0x40, "Struct_140b82800_elem layout");
}

namespace {
// Struct_140b82800_constraint: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b82800_constraint {
    unsigned char _pad_0[0x18];
    char* constraintData;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b82800_constraint) == 0x20, "Struct_140b82800_constraint layout");
}

namespace {
// Struct_140b82800_curAtoms: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b82800_curAtoms {
    unsigned short atomType;  // 00  src: GUESS (low)
    unsigned char _pad_2[0x16];
    void* originalAtoms;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140b82800_curAtoms) == 0x20, "Struct_140b82800_curAtoms layout");
}

namespace {
// Struct_140b82800_island: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b82800_island {
    unsigned char _pad_0[0x28];
    int constraintCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b82800_island) == 0x2C, "Struct_140b82800_island layout");
}

namespace {
// Struct_140b82800_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b82800_arr {
    char* entries;                        // 00  src: GUESS (medium)
    unsigned short count;               // 08  src: GUESS (low)
    unsigned short capacityFlags;               // 0A  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140b82800_arr) == 0x10, "Struct_140b82800_arr layout");
}

namespace {
// Struct_140b82800_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b82800_c {
    unsigned char _pad_0[0x68];
    unsigned int uidA;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_140b82800_c) == 0x6C, "Struct_140b82800_c layout");
}

namespace {
// Struct_140b82800_chosenEnt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b82800_chosenEnt {
    unsigned char _pad_0[0x100];
    unsigned char masterConstraints[0x20];         // 100  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char runtimeBuffer[0x10];         // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_140b82800_island* island;    // 130  src: GUESS (low)
};
static_assert(sizeof(Struct_140b82800_chosenEnt) == 0x138, "Struct_140b82800_chosenEnt layout");
}

namespace {
// Struct_140b82800_entA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b82800_entA {
    unsigned char _pad_0[0x10];
    char* world;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x118];
    unsigned char island[0x30];         // 130  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char motionType;               // 160  src: GUESS (medium)
    unsigned char _pad_161[0x7];
};
static_assert(sizeof(Struct_140b82800_entA) == 0x168, "Struct_140b82800_entA layout");
}

namespace {
// Struct_140b82800_otherCur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b82800_otherCur {
    unsigned char _pad_0[0x13C];
    unsigned int uid;  // 13C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b82800_otherCur) == 0x140, "Struct_140b82800_otherCur layout");
}

namespace {
// Struct_140b82800_otherElem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b82800_otherElem {
    unsigned char _pad_0[0x13C];
    unsigned int uid;  // 13C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b82800_otherElem) == 0x140, "Struct_140b82800_otherElem layout");
}

namespace {
// Struct_140b82800_otherEnt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b82800_otherEnt {
    unsigned char _pad_0[0x110];
    unsigned char slaveConstraints[0x8];          // 110  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned short islandIndex;              // 118  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b82800_otherEnt) == 0x11A, "Struct_140b82800_otherEnt layout");
}

namespace {
// Struct_140b82800_rtArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b82800_rtArr {
    char* bytes;                        // 00  src: GUESS (medium)
    int size;                          // 08  src: GUESS (low)
    int capacityFlags;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b82800_rtArr) == 0x10, "Struct_140b82800_rtArr layout");
}

namespace {
// Struct_140b82800_slaveArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b82800_slaveArr {
    void* entries;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    int capacityFlags;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b82800_slaveArr) == 0x10, "Struct_140b82800_slaveArr layout");
}

struct ArrData;

extern "C" void* DAT_1420bce08;
extern "C" uint16_t DAT_1419f6470[];

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void hkString_memMove(char* a, char* b, char* c);  // 140aa5f80
extern "C" void hkpWorldOperationUtil_mergeIslands(char* self, char* a, char* b);  // 140b5eea0
extern "C" unsigned hkpModifierConstraintAtom_addAllModifierDataToConstraintInfo(unsigned short* n, void* a, void* b);  // 140b70450
extern "C" void sub_140b83330(char* a, char* b, char* c);

namespace {

struct InfoStruct {
    int32_t v0;
    int32_t v4;
    int32_t v8;
    int32_t vC;
    uint16_t* atoms;
    uint16_t atomsSize;
    uint16_t pad1A[3];
};

struct EntryStruct {
    char* constraint;
    char* entityA;
    char* entityB;
    uint16_t* atoms;
    uint16_t atomsSize;
    uint8_t flags;
    uint8_t priority;
    uint16_t pad24;
    uint16_t pad26;
    uint16_t pad28;
    uint8_t idxFlag;
    uint8_t flag2B;
    uint32_t pad2C;
    char* runtime;
    uint16_t runtimeSize;
    uint16_t islandIdx;
    uint32_t pad3C;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b82800(void* a1, hkpConstraintInstance* constraintInst /* src: GUESS (medium) */) {
    (void)a1;
    constraintInst->AddReference();

    InfoStruct info;
    hkpConstraintData* data = constraintInst->data;
    data->getConstraintInfo(&info);

    uint16_t* mod = (uint16_t*)constraintInst->constraintModifiers;
    uint16_t* atoms = info.atoms;
    Struct_140b82800_entA* entA = (Struct_140b82800_entA*)*(char**)&constraintInst->entities[0];
    hkpEntity* entB = (hkpEntity*)*(char**)&constraintInst->entities[1];
    if (mod)
        atoms = mod;

    EntryStruct entry;
    entry.atoms = atoms;
    entry.constraint = (char*)constraintInst;
    entry.entityA = (char*)entA;
    entry.entityB = (char*)entB;
    entry.atomsSize = mod ? mod[8] : info.atomsSize;
    entry.priority = constraintInst->priority;

    bool isFixedA = (entA->motionType == 5);
    if (!isFixedA) {
        if (entB->motion.type != 5 && *(uintptr_t*)&entA->island != (uintptr_t)entB->simulationIsland) {
            hkpWorldOperationUtil_mergeIslands(entA->world, (char*)entA, (char*)entB);
            entA = (Struct_140b82800_entA*)entry.entityA;
        }
        isFixedA = (entA->motionType == 5);
    }
    entry.idxFlag = isFixedA ? 1 : 0;

    Struct_140b82800_chosenEnt* chosenEnt = (Struct_140b82800_chosenEnt*)(&entry.entityA)[entry.idxFlag];
    Struct_140b82800_island* island = chosenEnt->island;
    *(char**)&constraintInst->owner = (char*)island;
    ++island->constraintCount;

    Struct_140b82800_curAtoms* curAtoms = (Struct_140b82800_curAtoms*)entry.atoms;
    uint16_t atomType = curAtoms->atomType;
    entry.flag2B = 1;
    void* tmp50;
    if (atomType == 1) {
        char* d = (char*)constraintInst->data;
        entry.flags = 2;
        uint8_t* res = (*(uint8_t* (**)(char*, void**))(*(uintptr_t*)d + 0x80))(d, &tmp50);
        if (*res != 0)
            entry.flags |= 4;
        int r30 = constraintInst->getType();
        curAtoms = (Struct_140b82800_curAtoms*)entry.atoms;
        entry.flag2B = (r30 == 0);
    } else {
        uint8_t f = 0;
        if (atomType == 0x14)
            f = 2;
        entry.flags = f;
    }

    uint16_t* mod2 = (uint16_t*)constraintInst->constraintModifiers;
    uint8_t b48 = 0;
    uint32_t var48 = 0;
    if (mod2) {
        *(uint8_t*)&var48 = 0;
        uint8_t f = hkpModifierConstraintAtom_addAllModifierDataToConstraintInfo(mod2, &info, &var48);
        entry.flags |= f;
        curAtoms = (Struct_140b82800_curAtoms*)entry.atoms;
        b48 = var48;
    }

    while (curAtoms->atomType >= 0x1Au) {
        curAtoms = (Struct_140b82800_curAtoms*)curAtoms->originalAtoms;
    }
    if (curAtoms->atomType == 0x19) {
        uint8_t mask = ((hkpEntity*)constraintInst->entities[1])->responseModifierFlags | ((hkpEntity*)constraintInst->entities[0])->responseModifierFlags;
        uint32_t idx = (uint8_t)(mask - (mask & b48)) & 7;
        info.v4 += hkpResponseModifier_tableOfAdditionalSchemaSizes[idx];
    }

    int32_t* isl = (int32_t*)constraintInst->owner;
    int32_t firstMax = info.v0;
    Struct_140b82800_arr* arr = (Struct_140b82800_arr*)&chosenEnt->masterConstraints;
    *(EntryStruct**)&constraintInst->internal = &entry;
    *(uint32_t*)&entry.pad26 = 0;
    int32_t insertIdx = 0;
    entry.pad24 = 0;

    if (isl[4] > firstMax)
        firstMax = isl[4];
    isl[4] = firstMax;
    int32_t secondMax = info.v4;
    if (firstMax > secondMax)
        secondMax = firstMax;
    isl[4] = secondMax;
    isl[5] += info.v4;
    isl[6] += info.v8;
    isl[7] += info.vC;

    uint16_t* internalPtr = (uint16_t*)constraintInst->internal;
    uint16_t new28 = internalPtr[0x14] + info.vC;
    uint16_t new24 = internalPtr[0x12] + info.v4;
    internalPtr[0x13] += (uint16_t)info.v8;
    internalPtr[0x12] = new24;
    internalPtr[0x14] = new28;

    int32_t w24 = *(uint16_t*)constraintInst->internal ? constraintInst->internal->sizeOfSchemas : constraintInst->internal->sizeOfSchemas;
    if (isl[4] > w24)
        w24 = isl[4];
    isl[4] = w24;

    uint16_t count = arr->count;
    if ((int16_t)count > 0) {
        Struct_140b82800_elem* elem = (Struct_140b82800_elem*)arr->entries;
        int64_t i = 0;
        uint8_t prio = entry.priority;
        int64_t n = count;
        uintptr_t eB = (uintptr_t)entry.entityB;
        uintptr_t eA = (uintptr_t)entry.entityA;
        Struct_140b82800_c* c = (Struct_140b82800_c*)entry.constraint;
        do {
            uint8_t elemPrio = elem->elemPrio;
            if (prio < elemPrio)
                break;
            if (prio <= elemPrio) {
                uint32_t uidA = c->uidA;
                uint32_t uidB = *(uint32_t*)&((Struct_140b82800_elem_b*)(*(char**)elem))->uid;
                if (uidA < uidB)
                    break;
                if (uidA <= uidB) {
                    Struct_140b82800_otherElem* otherElem = (Struct_140b82800_otherElem*)(*(uintptr_t*)elem->entityB ^ *(uintptr_t*)elem->entityA ^ (uintptr_t)chosenEnt);
                    Struct_140b82800_otherCur* otherCur = (Struct_140b82800_otherCur*)(eB ^ eA ^ (uintptr_t)chosenEnt);
                    if (otherCur->uid < otherElem->uid)
                        break;
                }
            }
            ++insertIdx;
            ++i;
            ++elem;
        } while (i < n);
        count = arr->count;
    }

    int32_t updateStart = 0;
    if (count < (arr->capacityFlags & 0x3FFF))
        updateStart = insertIdx;

    sub_140b83330((char*)arr, (char*)(uintptr_t)(uint32_t)insertIdx, (char*)&entry);

    if (updateStart < arr->count) {
        int64_t off = (int64_t)updateStart << 6;
        do {
            char* elem = arr->entries + off;
            ++updateStart;
            off += 0x40;
            ((Struct_140b82800_elem_b*)(*(char**)elem))->constraintEntry = elem;
        } while (updateStart < arr->count);
    }

    EntryStruct* ePtr = (EntryStruct*)constraintInst->internal;
    char* d2 = ((Struct_140b82800_constraint*)ePtr->constraint)->constraintData;
    (*(void (**)(char*, uint32_t, uint32_t*))(*(uintptr_t*)d2 + 0x60))(d2, *(uint8_t*)&constraintInst->wantRuntime, &var48);

    uint32_t reqSize = (var48 + 0xF) & 0xFFFFFFF0;
    var48 = reqSize;
    ePtr->runtimeSize = reqSize;
    if ((uint16_t)reqSize == 0) {
        ePtr->runtime = nullptr;
    } else {
        Struct_140b82800_rtArr* rtArr = (Struct_140b82800_rtArr*)&chosenEnt->runtimeBuffer;
        int32_t oldSize = rtArr->size;
        char* oldBase = rtArr->bytes;
        int32_t cap = rtArr->capacityFlags & 0x3FFFFFFF;
        tmp50 = rtArr;
        int32_t newSize = oldSize + reqSize;
        if (cap < newSize) {
            hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, (ArrData*)rtArr, newSize, 1);
            reqSize = var48;
            rtArr = (Struct_140b82800_rtArr*)tmp50;
        }
        char* newBase = rtArr->bytes;
        rtArr->size = oldSize + reqSize;
        ptrdiff_t delta = newBase - oldBase;
        char* rtPos = newBase;
        int32_t afterIdx = 0;
        int64_t rem = insertIdx;
        if (insertIdx > 0) {
            int64_t off = 0;
            afterIdx = insertIdx;
            do {
                char* base = arr->entries;
                char* rt = ((Struct_140b82800_base*)((char*)base + off))->runtime;
                if (rt) {
                    uint16_t sz = *(uint16_t*)&((Struct_140b82800_base*)((char*)base + off))->runtimeSize;
                    rt += delta;
                    ((Struct_140b82800_base*)((char*)base + off))->runtime = rt;
                    rtPos = rt + sz;
                }
                off += 0x40;
                --rem;
            } while (rem);
        }
        uint16_t rSize = ePtr->runtimeSize;
        uint32_t moveBytes = (uint32_t)rtArr->size - rSize - (uint32_t)(uintptr_t)rtPos + *(uint32_t*)rtArr;
        hkString_memMove(rtPos + rSize, rtPos, (char*)(uintptr_t)moveBytes);

        int32_t idx = afterIdx + 1;
        delta += ePtr->runtimeSize;
        ePtr->runtime = rtPos;
        if (idx < arr->count) {
            int64_t off = (int64_t)idx << 6;
            do {
                char* base = arr->entries;
                char* rt = ((Struct_140b82800_base*)((char*)base + off))->runtime;
                if (rt)
                    rt += delta;
                ((Struct_140b82800_base*)((char*)base + off))->runtime = rt;
                ++idx;
                off += 0x40;
            } while (idx < arr->count);
        }
    }

    hkpConstraintData* d3 = (hkpConstraintData*)((Struct_140b82800_constraint*)ePtr->constraint)->constraintData;
    d3->addInstance(constraintInst, ePtr->runtime, ePtr->runtimeSize);

    Struct_140b82800_otherEnt* otherEnt = (Struct_140b82800_otherEnt*)(&ePtr->entityA)[1 - ePtr->idxFlag];
    Struct_140b82800_slaveArr* slaveArr = (Struct_140b82800_slaveArr*)&otherEnt->slaveConstraints;
    ePtr->islandIdx = otherEnt->islandIndex;
    if (slaveArr->count == (slaveArr->capacityFlags & 0x3FFFFFFF)) {
        hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, (ArrData*)slaveArr, 8);
    }
    ((char**)slaveArr->entries)[(slaveArr->count)++] = (char*)constraintInst;
}
