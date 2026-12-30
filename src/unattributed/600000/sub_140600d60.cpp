// name: VerletCloth_Simulate  // src: GUESS (confidence: medium) (Verlet integration, constraint relaxation, pin resets over substeps, then calls VerletCloth_WriteBac)
// sub_140600d60: Verlet constraint physics solver step
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140600d60_pins_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140600d60_pins_el {
    unsigned char pin[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x14];
};
static_assert(sizeof(Struct_140600d60_pins_el) == 0x1C, "Struct_140600d60_pins_el layout");
}

extern "C" long long sub_140602b80(volatile int** refHolder, long long* a2);
extern "C" void ResolveCapsuleCollisions(void* capsules, void* vertices);  // 140602740
extern "C" void sub_140602da0(void* particles, void* pins, volatile int** objRef);

extern "C" float DAT_141900e18;
extern "C" float DAT_141900e1c;
extern "C" float DAT_141b5be14;
extern "C" float DAT_1420b4c70;
extern "C" uint32_t DAT_1420b4c88;
extern "C" uint8_t DAT_1420b4cb8;
extern "C" volatile long DAT_143211b60;
extern "C" volatile long DAT_143211b64;

namespace {

struct BSSpinLock {
    volatile long threadId;
    volatile long lockCount;
};

struct SpinLockGuard {
    BSSpinLock* lock;

    __forceinline SpinLockGuard(BSSpinLock* l) : lock(l) {
        DWORD tid = GetCurrentThreadId();
        _mm_lfence();
        if (l->threadId == (long)tid) {
            _InterlockedIncrement(&l->lockCount);
        } else {
            uint32_t spins = 0;
            if (_InterlockedCompareExchange(&l->lockCount, 1, 0) != 0) {
                _mm_pause();
                if (_InterlockedCompareExchange(&l->lockCount, 1, 0) != 0) {
                    DWORD sleepMs = 0;
                    for (;;) {
                        ++spins;
                        for (;;) {
                            Sleep(sleepMs);
                            if (_InterlockedCompareExchange(&l->lockCount, 1, 0) == 0)
                                goto acquired;
                            if (spins < 0x2710)
                                break;
                            sleepMs = 1;
                        }
                    }
                }
            acquired:
                _mm_lfence();
            }
            l->threadId = (long)tid;
            _mm_sfence();
        }
    }

    __forceinline ~SpinLockGuard() {
        _mm_lfence();
        DWORD tid = GetCurrentThreadId();
        if (lock->threadId == (long)tid) {
            if (lock->lockCount == 1) {
                lock->threadId = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&lock->lockCount, 0, 1);
            } else {
                _InterlockedDecrement(&lock->lockCount);
            }
        }
    }
};

struct SimItem {
    volatile int* refObj;
    float* particles;
    uint64_t unk10;
    uint32_t numParticles;
    uint32_t unk1C;
    uint32_t* constraints;
    uint64_t unk28;
    uint32_t numConstraints;
    uint32_t unk34;
    uint32_t* pins;
    uint64_t unk40;
    uint32_t numPins;
    uint32_t unk4C;
    char colData[0x18];
    uint32_t iterations;
    uint32_t unk6C;
};

struct SimManager {
    uint64_t unk00;
    SimItem* items;
    uint64_t unk10;
    uint32_t numItems;
    uint32_t unk1C;
    char colData[0x18];
    float prevDt;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140600d60(SimManager* sim /* src: GUESS (medium) */, float inDt /* src: GUESS (medium) */) {
    float dt = inDt;
    if (dt > 0.0f) {
        SpinLockGuard guard(reinterpret_cast<BSSpinLock*>(const_cast<long*>(&g_VerletCloth_Simulate_data)));

        uint32_t count = sim->numItems;
        if (count != 0) {
            uint32_t steps = (uint32_t)(int64_t)(dt * kFloat_30p30303);
            uint32_t clamped = steps < 1 ? steps : 1;
            uint32_t substeps = clamped > 1 ? clamped : 1;

            if (bUseConstantStepDelta_Verlet != 0) {
                dt = kFloat_0p033;
            }

            if (substeps != 0) {
                size_t stepCount = substeps;
                float half = kFloat_0p5_copy3;
                do {
                    uint32_t i = 0;
                    if (count != 0) {
                        do {
                            SimItem* base = sim->items;
                            volatile int* ptr = base[i].refObj;
                            volatile int* arg = ptr;
                            ptr = base[i].refObj;
                            if (ptr != nullptr) {
                                _InterlockedIncrement((volatile long*)(ptr + 2));
                                base = sim->items;
                            }
                            arg = ptr;
                            sub_140602b80(&arg, reinterpret_cast<long long*>(&base[i].pins));
                            ++i;
                            count = sim->numItems;
                        } while (i < count);
                    }

                    uint32_t idx = 0;
                    if (count != 0) {
                        do {
                            SimItem* items = sim->items;
                            SimItem* item = &items[idx];
                            if (item->numParticles != 0) {
                                float dtRatio = dt / sim->prevDt;
                                float grav = fGravity_Verlet * (dt * dt);

                                uint32_t p = 0;
                                if (item->numParticles > 0) {
                                    do {
                                        float* parts = item->particles;
                                        size_t off = (size_t)p * 6;
                                        float x = parts[off + 0];
                                        float y = parts[off + 1];
                                        float z = parts[off + 2];
                                        float dz = z - parts[off + 5];
                                        float dy = y - parts[off + 4];
                                        float dx = x - parts[off + 3];

                                        parts[off + 0] = dx * dtRatio + x;
                                        parts[off + 1] = dtRatio * dy + parts[off + 1];
                                        parts[off + 2] = (grav + dtRatio * dz) + parts[off + 2];

                                        float* parts2 = item->particles;
                                        parts2[off + 3] = x;
                                        parts2[off + 4] = y;
                                        parts2[off + 5] = z;
                                        ++p;
                                    } while (p < item->numParticles);
                                }

                                for (uint32_t j = 0; j < item->numPins; ++j) {
                                    uint32_t* parts = reinterpret_cast<uint32_t*>(item->particles);
                                    uint32_t* pin = reinterpret_cast<uint32_t*>((char*)((Struct_140600d60_pins_el*)item->pins)[(size_t)j].pin);
                                    size_t pIdx = (size_t)pin[0] * 6;
                                    parts[pIdx + 0] = pin[1];
                                    parts[pIdx + 1] = pin[2];
                                    parts[pIdx + 2] = pin[3];
                                }

                                uint32_t iters = sim->items[idx].iterations;
                                if (iters == 0xFFFFFFFF) {
                                    iters = uiNumIter_Verlet;
                                }
                                if (iters != 0) {
                                    size_t iterCount = iters;
                                    do {
                                        for (uint32_t k = 0; k < item->numConstraints; ++k) {
                                            uint32_t* cData = item->constraints;
                                            float* parts = item->particles;
                                            size_t cOff = (size_t)k * 3;
                                            size_t secondIndex = (size_t)cData[cOff + 1] * 6;
                                            size_t firstIndex = (size_t)cData[cOff + 0] * 6;

                                            float dz = parts[firstIndex + 2] - parts[secondIndex + 2];
                                            float dy = parts[firstIndex + 1] - parts[secondIndex + 1];
                                            float firstX = parts[firstIndex + 0];
                                            float dx = firstX - parts[secondIndex + 0];

                                            float distSq = (dy * dy + dx * dx) + dz * dz;
                                            float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));
                                            float diff = (dist - *(float*)&cData[cOff + 2]) / dist;

                                            float cz = diff * (dz * half);
                                            float cy = diff * (dy * half);
                                            float cx = (dx * half) * diff;

                                            parts[firstIndex + 0] = firstX - cx;
                                            parts[firstIndex + 1] = parts[firstIndex + 1] - cy;
                                            parts[firstIndex + 2] = parts[firstIndex + 2] - cz;

                                            uint32_t* cData2 = item->constraints;
                                            float* parts2 = item->particles;
                                            size_t i2_b = (size_t)cData2[cOff + 1] * 6;
                                            parts2[i2_b + 0] = cx + parts2[i2_b + 0];
                                            parts2[i2_b + 1] = cy + parts2[i2_b + 1];
                                            parts2[i2_b + 2] = cz + parts2[i2_b + 2];
                                        }

                                        ResolveCapsuleCollisions(sim->colData, &item->particles);
                                        ResolveCapsuleCollisions(item->colData, &item->particles);

                                        for (uint32_t m = 0; m < item->numPins; ++m) {
                                            uint32_t* parts = reinterpret_cast<uint32_t*>(item->particles);
                                            uint32_t* pin = reinterpret_cast<uint32_t*>((char*)((Struct_140600d60_pins_el*)item->pins)[(size_t)m].pin);
                                            size_t pIdx = (size_t)pin[0] * 6;
                                            parts[pIdx + 0] = pin[1];
                                            parts[pIdx + 1] = pin[2];
                                            parts[pIdx + 2] = pin[3];
                                        }
                                    } while (--iterCount != 0);
                                }
                            }
                            ++idx;
                            count = sim->numItems;
                        } while (idx < count);
                    }
                } while (--stepCount != 0);
            }

            uint32_t k = 0;
            if (count != 0) {
                do {
                    SimItem* base = sim->items;
                    volatile int* ptr = base[k].refObj;
                    volatile int* arg = ptr;
                    ptr = base[k].refObj;
                    if (ptr != nullptr) {
                        _InterlockedIncrement((volatile long*)(ptr + 2));
                        base = sim->items;
                    }
                    arg = ptr;
                    sub_140602da0(&base[k].particles, &base[k].pins, &arg);
                    ++k;
                } while (k < sim->numItems);
            }
        }
        sim->prevDt = dt;
    }
}
