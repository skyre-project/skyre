// name: ApplyHavokImpulse_Execute  // src: EXE (script command table entry 14208a3e0 "ApplyHavokImpulse": its execute function)
// sub_140367610: script command handler applying scaled linear impulse along a parsed direction vector
#include "types/hkMemoryAllocator.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/bhkRefObject.h"
#include "types/bhkRigidBody.h"
#include "types/TESObjectREFR.h"
#include "types/NiAVObject.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct NiPoint3;

namespace {
// Struct_140367610_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140367610_item {
    unsigned char _pad_0[0x18];
    void* body;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140367610_item) == 0x20, "Struct_140367610_item layout");
}

struct Lifo {
    char pad00[0x10];
    int m_slabSize;
    int pad14;
    char* m_cur;
    char* m_end;
    void* m_firstNonLifo;
};

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void NiPoint3_Unitize(NiPoint3* vec);  // 1402b6540
extern "C" float TESHavokUtilities_ScaleGameplayImpulseForce(float x, bhkRigidBody* a2, bool a3);  // 1404047c0
extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(void* self, void* p, int n);  // 140aa3430
extern "C" long long hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void CollectHavokRefObjectsRecursive_53330(void* self, void* a2);  // 141053330

extern "C" float DAT_1417fde5c;
extern "C" void* DAT_1420bce08;
extern "C" unsigned int DAT_14325a844;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

namespace {

struct Vec4 {
    float x;
    float y;
    float z;
    float w;
};

struct hkArray {
    char** m_data;
    int m_size;
    int m_capacityAndFlags;

    __forceinline hkArray()
        : m_data(nullptr), m_size(0), m_capacityAndFlags(0x80000000) {}

    __forceinline ~hkArray() {
        m_size = 0;
        if (m_capacityAndFlags >= 0) {
            unsigned int bytes = (m_capacityAndFlags & 0x3FFFFFFF) * 8;
            ((hkMemoryAllocator*)&hkContainerHeapAllocator_s_alloc)->bufFree(m_data, bytes);
        }
    }
};

struct hkLocalArray : hkArray {
    char** m_localMemory;
    int m_initialCapacity;

    __forceinline hkLocalArray(int capacity)
        : hkArray(), m_initialCapacity(capacity) {
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        char* cur = lifo->m_cur;
        char* next = cur + 0x100;
        void* p;
        if (lifo->m_slabSize < 0x100 || next > lifo->m_end) {
            p = hkLifoAllocator_allocateFromNewSlab(lifo, 0x100);
        } else {
            lifo->m_cur = next;
            p = cur;
        }
        m_data = (char**)p;
        m_capacityAndFlags = 0x80000000 | capacity;
        m_localMemory = (char**)p;
    }

    __forceinline ~hkLocalArray() {
        char** localMem = m_localMemory;
        if (localMem == m_data) {
            m_size = 0;
        }
        int cap = m_initialCapacity;
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int aligned = (8 * cap + 0x7F) & ~0x7F;
        unsigned int step = (aligned + 0xF) & ~0xF;
        if (aligned > lifo->m_slabSize || (char*)localMem + (int)step != lifo->m_cur || lifo->m_firstNonLifo == localMem) {
            hkLifoAllocator_slowBlockFree(lifo, localMem, step);
        } else {
            lifo->m_cur = (char*)localMem;
        }
    }
};

}  // namespace

extern "C" bool sub_140367610(SCRIPT_PARAMETER* params, SCRIPT_FUNCTION__ScriptData* data, TESObjectREFR* self /* src: GUESS (medium) */, TESObjectREFR* cmdInfo /* src: GUESS (low) */, Script* paramInfo /* src: GUESS (low) */, ScriptLocals* script, double* ctx, unsigned* off) {
    // Script::ParseParameters fills magnitude and a direction vector
    float impulseMagnitude = 0.0f;  // src: GUESS (medium)
    float vx = 0.0f;
    float vy = 0.0f;
    float vz = 0.0f;

    if (!Script_ParseParameters((char*)params, (char*)data, off, self, (long long)cmdInfo, paramInfo, (__int64)script, &impulseMagnitude, &vx, &vy, &vz)) {
        return false;
    }

    // Slot 0x380 of the reference's vtable yields the target 3D/body container
    NiAVObject* target = self->Get3D2();
    if (target) {
        Vec4 dir;
        dir.x = vx;
        dir.y = vy;
        dir.z = vz;
        if (dir.x != NiPoint3_ZERO || dir.y != g_HighProcessData_ctor_float || dir.z != g_HighProcessData_ctor_float_2) {
            NiPoint3_Unitize((NiPoint3*)&dir.x);

            hkLocalArray arr(0x1E);
            CollectHavokRefObjectsRecursive_53330(target, &arr);

            int count = arr.m_size;
            if (count > 0) {
                float dz = dir.z;
                float dy = dir.y;
                float dx = dir.x;
                float impulseScale = kFloat_0p0142875;  // src: GUESS (low)
                for (int i = 0; i < count; ++i) {
                    Struct_140367610_item* item = (Struct_140367610_item*)arr.m_data[i];
                    if (item) {
                        // Body pointer lives at +0x18 of each collected item
                        bhkRigidBody* body = (bhkRigidBody*)item->body;
                        if (body) {
                            float scaledMagnitude = TESHavokUtilities_ScaleGameplayImpulseForce(impulseMagnitude, body, false);  // src: GUESS (medium)
                            dir.x = (dx * scaledMagnitude) * impulseScale;
                            dir.y = (dy * scaledMagnitude) * impulseScale;
                            dir.z = (dz * scaledMagnitude) * impulseScale;
                            dir.w = 0.0f;
                            // bhkRigidBody::SetLinearImpulse on each body
                            body->SetLinearImpulse((char*)&dir);
                            count = arr.m_size;
                        }
                    }
                }
            }
        }
    }
    return true;
}
