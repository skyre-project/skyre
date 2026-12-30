// name: hkpShapeCollectionAgent::updateShapeCollectionFilter  // src: HAVOK_SDK (vtable slot 0x8 of hkpShapeCollectionAgent, declared by hkpCollisionAgent: void updateShapeCollectionFilter(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner))
// sub_140c8e110: synchronizes active entries in array at a1+0x18 with iterator from a2[0]
#include "types/hkpCdBody.h"
#include "types/hkpCollisionDispatcher.h"
#include "types/hkpCollisionInput.h"
#include "types/hkpShapeCollectionAgent.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/hkpShape.h"

namespace {
// Struct_140c8e110_tbl_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c8e110_tbl_el {
    unsigned char createFunc[0x28];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140c8e110_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c8e110_item {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8e110_item) == 0x1C, "Struct_140c8e110_item layout");
}

namespace {
struct ArrElem {
    uint32_t id;
    uint32_t pad;
    void* obj;
};

struct ArrData {
    ArrElem* data;
    int32_t size;
    uint32_t capAndFlags;
};

struct IterContext {
    void* item;
    uint32_t id;
    uint32_t pad;
    void* a2_field10;
    void** a2_ptr;
};
}  // namespace

extern "C" void* DAT_1420bce08;
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint64_t sub_140c8e110(hkpShapeCollectionAgent* self /* src: GUESS (medium) */, void** pairIn /* src: GUESS (medium) */, hkpCdBody* bodyB /* src: LE_MAP */, hkpCollisionInput* collisionIn /* src: GUESS (medium) */, uint64_t collectorOut /* src: GUESS (medium) */) {
    IterContext ctx;
    uint8_t filterOut[8];
    uint8_t scratch[552];

    void* motionIn = pairIn[2];
    void* shapeContainer = pairIn[0];
    ctx.a2_ptr = pairIn;
    ctx.a2_field10 = motionIn;

    unsigned long long* iter = (unsigned long long*)(*(void*(__fastcall**)(void*))(*(uint64_t*)shapeContainer + 0x20))(shapeContainer);
    uint64_t res = (*(uint64_t(__fastcall**)(void*))(*iter + 0x10))(iter);

    for (uint32_t i = res; (uint32_t)res != 0xFFFFFFFF; i = res) {
        ArrData* arr = (ArrData*)&self->agents.data;
        uint32_t idx32 = 0;
        int64_t idx64 = 0;
        int64_t count = arr->size;
        if (count <= 0) {
        not_found:
            idx32 = 0xFFFFFFFF;
            idx64 = -1;
        } else {
            ArrElem* cur = arr->data;
            while (cur->id != i) {
                ++idx32;
                ++idx64;
                ++cur;
                if (idx64 >= count)
                    goto not_found;
            }
        }

        uint64_t filterObj = (uint64_t)collisionIn->filter + 0x18;
        uint8_t* allowed = (*(uint8_t*(__fastcall**)(uint64_t, uint8_t*, uint64_t*, uint64_t, void**, void*, uint32_t))(*(uint64_t*)filterObj + 0x08))(
            filterObj, filterOut, (uint64_t*)collisionIn, (uint64_t)bodyB, pairIn, iter, i);

        if (*allowed) {
            void* item = (*(void*(__fastcall**)(void*, uint32_t, uint8_t*))(*iter + 0x28))(iter, i, scratch);
            ctx.id = i;
            ctx.item = item;

            if (idx64 == -1) {
                if (arr->size == (int32_t)(arr->capAndFlags & 0x3FFFFFFF)) {
                    hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, arr, 0x10);
                }
                ArrElem* slot = &arr->data[arr->size++];
                slot->id = i;

                hkpCollisionDispatcher* tbl = collisionIn->dispatcher;
                int64_t rowIdx = ((Struct_140c8e110_item*)ctx.item)->shapeType;
                int64_t colIdx = *(int32_t*)&bodyB->shape->type;
                uint64_t baseOff = (uint64_t)&tbl->agent2TypesPred[0];
                if ((uint32_t)collisionIn->createPredictiveAgents == 0) {
                    baseOff = (uint64_t)&tbl->agent2Types[0];
                }
                uint8_t typeIdx = *(uint8_t*)(baseOff + (rowIdx << 5) + colIdx);
                typedef void*(__fastcall * CreateFn)(IterContext*, uint64_t, uint64_t*, uint64_t);
                CreateFn fn = *(CreateFn*)&((Struct_140c8e110_tbl_el*)&tbl->agent2Func)[(uint64_t)typeIdx].createFunc[0];
                slot->obj = fn(&ctx, (uint64_t)bodyB, (uint64_t*)collisionIn, (uint64_t)self->contactMgr);
            } else {
                void* entryObj = arr->data[idx64].obj;
                (*(void(__fastcall**)(void*, IterContext*, uint64_t, uint64_t*, uint64_t))(*(uint64_t*)entryObj + 0x40))(
                    entryObj, &ctx, (uint64_t)bodyB, (uint64_t*)collisionIn, collectorOut);
            }
        } else if (idx64 != -1) {
            void* entryObj = arr->data[idx64].obj;
            (*(void(__fastcall**)(void*, uint64_t))(*(uint64_t*)entryObj + 0x38))(entryObj, collectorOut);
            int64_t newLast = --arr->size;
            if ((uint32_t)newLast != idx32) {
                uint64_t* dst = (uint64_t*)&arr->data[idx64];
                int64_t diff = (char*)&arr->data[newLast] - (char*)dst;
                uint64_t n = 2;
                do {
                    *dst = *(uint64_t*)((char*)dst + diff);
                    ++dst;
                    --n;
                } while (n);
            }
        }

        res = (*(uint64_t(__fastcall**)(void*, uint32_t))(*iter + 0x18))(iter, i);
    }
    return res;
}
