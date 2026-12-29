// name: hkpMoppObbVirtualMachine::queryAabbOnTree  // src: LE_MAP (?queryAabbOnTree@hkpMoppObbVirtualMachine@@IAEXPBUhkpMoppObbVirtualMachineQuery@@PBEH@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_140b92430: Havok MOPP integer AABB virtual machine (recursive query of the MOPP byte code, ops
// 0x00-0x70, jump table verified against retail); leaf hits are pushed as shape keys into a1->hits.
// Property ops 0x61-0x6b index past the 0x40-byte state block in retail; LocalState::extra keeps those
// writes inside our own local.
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

struct ArrData;

namespace {
struct Arr {
    uint32_t* data;
    uint32_t size;
    uint32_t capAndFlags;
};

struct MoppCode {
    char pad0[0x20];
    const uint8_t* data;
};

struct MoppQueryCtx {
    Arr* hits;                          // +0x00
    uint64_t pad08[3];                  // +0x08..+0x1F
    int32_t earlyOut[4];                // +0x20..+0x2F (8, 9, 10, 11)
    int32_t lateOut[4];                 // +0x30..+0x3F (12, 13, 14, 15)
    MoppCode* code;                     // +0x40
    uint32_t hitMask;                   // +0x48
};

struct __declspec(align(16)) MoppState {
    int32_t v[16];
};

struct __declspec(align(16)) LocalState {
    MoppState s;
    int32_t extra[4];
};

inline void setProp(LocalState& l, unsigned i, int val) { ((int32_t*)&l)[13 + i] = val; }
}  // namespace

extern "C" void* DAT_1420bce08;
extern "C" bool DAT_1432654f1;

extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" int hkpProcessFlyingColors(bool* ok);  // 140c28270

extern "C" void sub_140b92430(MoppQueryCtx* a1, MoppState* a2, const uint8_t* a3, int a4) {
    LocalState localBlock;
    MoppState& localState = localBlock.s;

    if (!HK_flyingcolors_mopp_obb) {
        hkpProcessFlyingColors(&HK_flyingcolors_mopp_obb);
        if (!HK_flyingcolors_mopp_obb)
            return;
    }

    for (;;) {
        uint8_t op = a3[0];
        uint8_t b1 = a3[1];
        const uint8_t* p2 = a3 + 2;
        uint8_t b2 = *p2;
        const uint8_t* p3 = a3 + 3;
        uint8_t b3 = *p3;

        switch (op) {
        case 0x00:
            return;

        case 0x01:
        case 0x02:
        case 0x03:
        case 0x04: {
            int shift = op;
            int ox = (a2->v[8] + b1) << shift;
            localState.v[8] = ox;
            int oy = (a2->v[9] + b2) << shift;
            localState.v[9] = oy;
            int oz = (a2->v[10] + b3) << shift;
            localState.v[10] = oz;
            int newShift = a2->v[12] + shift;
            localState.v[12] = newShift;
            int rshift = 16 - newShift;
            localState.v[4] = (a1->lateOut[0] >> rshift) - ox;
            localState.v[5] = (a1->lateOut[1] >> rshift) - oy;
            localState.v[6] = (a1->lateOut[2] >> rshift) - oz;
            localState.v[0] = (a1->earlyOut[0] >> rshift) - ox + 1;
            localState.v[1] = (a1->earlyOut[1] >> rshift) - oy + 1;
            localState.v[2] = (a1->earlyOut[2] >> rshift) - oz + 1;
            a3 += 4;
            localState.v[13] = a2->v[13];
            localState.v[11] = a2->v[11];
            a2 = &localState;
            continue;
        }

        case 0x05:
            a3 += (uint32_t)b1 + 2;
            continue;

        case 0x06:
            a3 += ((int)b1 << 8) + (int)b2 + 3;
            continue;

        case 0x07:
            a3 += (uint32_t)(((int)b1 << 16) + ((int)b2 << 8) + (int)b3) + 4;
            continue;

        case 0x09:
            if (a2 != &localState) {
                localState = *a2;
                a2 = &localState;
            }
            localState.v[11] += b1;
            a3 = p2;
            continue;

        case 0x0A: {
            int add = ((int)b1 << 8) + (int)b2;
            if (a2 != &localState) {
                localState = *a2;
                a2 = &localState;
            }
            localState.v[11] += add;
            a3 = p3;
            continue;
        }

        case 0x0B: {
            int val = ((int)b1 << 24) + ((int)b2 << 16) + ((int)b3 << 8) + (int)a3[4];
            if (a2 != &localState) {
                localState = *a2;
                a2 = &localState;
            }
            localState.v[11] = val;
            a3 += 5;
            continue;
        }

        case 0x0C:
            a4 = (((int)b1 << 8) | (int)b2) << 9;
            a3 = a1->code->data + a4;
            continue;

        case 0x0D:
            a3 += 5;
            continue;

        case 0x10:
        case 0x11:
        case 0x12: {
            intptr_t idx = (int)op;
            a3 += 4;
            int hi = b2;
            int lo = b1;
            uint32_t jmp = b3;
            int vLate = a2->v[idx - 12];
            if (a2->v[idx - 16] > hi) {
                a3 += jmp;
                if (vLate < lo)
                    sub_140b92430(a1, a2, a3 - jmp, a4);
            } else if (vLate >= lo) {
                return;
            }
            continue;
        }

        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1A:
        case 0x1B:
        case 0x1C: {
            int eax_val, ecx_val, edx_val, r8_val;
            switch (op) {
            case 0x13:
                eax_val = a2->v[6] + a2->v[5];
                edx_val = (int)b1 * 2;
                r8_val = (int)b2 * 2;
                ecx_val = a2->v[2] + a2->v[1];
                break;
            case 0x14:
                edx_val = (int)b1 * 2 - 0xFF;
                r8_val = (int)b2 * 2 - 0xFF;
                eax_val = a2->v[5] - a2->v[2];
                ecx_val = a2->v[1] - a2->v[6];
                break;
            case 0x15:
                eax_val = a2->v[6] + a2->v[4];
                edx_val = (int)b1 * 2;
                r8_val = (int)b2 * 2;
                ecx_val = a2->v[2] + a2->v[0];
                break;
            case 0x16:
                edx_val = (int)b1 * 2 - 0xFF;
                r8_val = (int)b2 * 2 - 0xFF;
                eax_val = a2->v[4] - a2->v[2];
                ecx_val = a2->v[0] - a2->v[6];
                break;
            case 0x17:
                eax_val = a2->v[5] + a2->v[4];
                edx_val = (int)b1 * 2;
                r8_val = (int)b2 * 2;
                ecx_val = a2->v[1] + a2->v[0];
                break;
            case 0x18:
                edx_val = (int)b1 * 2 - 0xFF;
                r8_val = (int)b2 * 2 - 0xFF;
                eax_val = a2->v[4] - a2->v[1];
                ecx_val = a2->v[0] - a2->v[5];
                break;
            case 0x19:
                edx_val = (int)b1 * 3;
                r8_val = (int)b2 * 3;
                eax_val = a2->v[6] + a2->v[5] + a2->v[4];
                ecx_val = a2->v[2] + a2->v[1] + a2->v[0];
                break;
            case 0x1A:
                edx_val = ((int)b1 - 0x55) * 3;
                r8_val = ((int)b2 - 0x55) * 3;
                eax_val = a2->v[5] - a2->v[2] + a2->v[4];
                ecx_val = a2->v[1] - a2->v[6] + a2->v[0];
                break;
            case 0x1B:
                edx_val = ((int)b1 - 0x55) * 3;
                r8_val = ((int)b2 - 0x55) * 3;
                eax_val = a2->v[6] - a2->v[1] + a2->v[4];
                ecx_val = a2->v[2] - a2->v[5] + a2->v[0];
                break;
            default:  // 0x1C
                edx_val = ((int)b1 - 0xAA) * 3;
                r8_val = ((int)b2 - 0xAA) * 3;
                eax_val = a2->v[4] - a2->v[2] - a2->v[1];
                ecx_val = a2->v[0] - a2->v[6] - a2->v[5];
                break;
            }
            a3 += 4;
            uint32_t jmp = b3;
            if (ecx_val > r8_val) {
                if (eax_val < edx_val) {
                    sub_140b92430(a1, a2, a3, a4);
                    a3 += jmp;
                } else {
                    a3 += jmp;
                }
            } else if (eax_val >= edx_val) {
                return;
            }
            continue;
        }

        case 0x20:
        case 0x21:
        case 0x22: {
            intptr_t idx = (int)op;
            a3 = p3;
            int bound = b1;
            uint32_t jmp = b2;
            if (a2->v[idx - 32] > bound) {
                a3 += jmp;
                if (a2->v[idx - 28] <= bound)
                    sub_140b92430(a1, a2, a3 - jmp, a4);
            }
            continue;
        }

        case 0x23:
        case 0x24:
        case 0x25: {
            int lo = b1;
            intptr_t idx = (int)op;
            int vLate = a2->v[idx - 31];
            uint32_t jmp1 = ((uint32_t)b3 << 8) + a3[4];
            uint32_t jmp2 = ((uint32_t)a3[5] << 8) + a3[6];
            a3 += 7;
            if (a2->v[idx - 35] > (int)b2) {
                a3 += jmp2;
                if (vLate < lo)
                    sub_140b92430(a1, a2, a3 + ((intptr_t)jmp1 - (intptr_t)jmp2), a4);
            } else {
                if (vLate >= lo)
                    return;
                a3 += jmp1;
            }
            continue;
        }

        case 0x26:
        case 0x27:
        case 0x28: {
            intptr_t idx = (int)op;
            if (a2->v[idx - 38] < (int)b1)
                return;
            if (a2->v[idx - 34] >= (int)b2)
                return;
            a3 = p3;
            continue;
        }

        case 0x29:
        case 0x2A:
        case 0x2B: {
            int lo = (((int)b1 << 8) + (int)b2) << 8;
            lo += b3;
            if (((int32_t*)a1)[op - 0x21] < lo)
                return;
            int hi = (((int)a3[4] << 8) + (int)a3[5]) << 8;
            hi += a3[6];
            if (((int32_t*)a1)[op - 0x1D] > hi)
                return;
            a3 += 7;
            continue;
        }

        case 0x30:
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x39:
        case 0x3A:
        case 0x3B:
        case 0x3C:
        case 0x3D:
        case 0x3E:
        case 0x3F:
        case 0x40:
        case 0x41:
        case 0x42:
        case 0x43:
        case 0x44:
        case 0x45:
        case 0x46:
        case 0x47:
        case 0x48:
        case 0x49:
        case 0x4A:
        case 0x4B:
        case 0x4C:
        case 0x4D:
        case 0x4E:
        case 0x4F:
        case 0x50:
        case 0x51:
        case 0x52:
        case 0x53: {
            uint32_t key;
            if (op < 0x50) {
                key = op - 0x30;
            } else if (op == 0x50) {
                key = b1;
            } else if (op == 0x51) {
                key = ((uint32_t)b1 << 8) + b2;
            } else if (op == 0x52) {
                key = ((((uint32_t)b1 << 8) + b2) << 8) + b3;
            } else {
                key = ((((((uint32_t)b1 << 8) + b2) << 8) + b3) << 8) + a3[4];
            }
            uint32_t hit = (a2->v[11] + key) | (((uint32_t)(a4 >> 9) << 8) & a1->hitMask);
            Arr* hits = a1->hits;
            if (hits->size == (hits->capAndFlags & 0x3FFFFFFF))
                hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, (ArrData*)hits, 4);
            intptr_t idx = (int32_t)hits->size;
            uint32_t* slot = &hits->data[idx];
            hits->size = idx + 1;
            *slot = hit;
            return;
        }

        case 0x60:
        case 0x61:
        case 0x62:
        case 0x63: {
            a3 = p2;
            setProp(localBlock, op - 0x60, b1);
            int saved = localState.v[13];
            if (a2 != &localState) {
                localState = *a2;
                a2 = &localState;
            }
            localState.v[13] = saved;
            continue;
        }

        case 0x64:
        case 0x65:
        case 0x66:
        case 0x67: {
            a3 = p3;
            setProp(localBlock, op - 0x64, ((int)b1 << 8) + b2);
            int saved = localState.v[13];
            if (a2 != &localState) {
                localState = *a2;
                a2 = &localState;
            }
            localState.v[13] = saved;
            continue;
        }

        case 0x68:
        case 0x69:
        case 0x6A:
        case 0x6B: {
            int val = ((int)b1 << 24) + ((int)b2 << 16) + ((int)b3 << 8) + a3[4];
            a3 += 5;
            setProp(localBlock, op - 0x68, val);
            int saved = localState.v[13];
            if (a2 != &localState) {
                localState = *a2;
                a2 = &localState;
            }
            localState.v[13] = saved;
            continue;
        }

        case 0x70:
            a4 = ((((((int)b1 << 8) + b2) << 8) + b3) << 8) + a3[4];
            a3 = a1->code->data + a4;
            continue;

        default:
            __debugbreak();
            continue;
        }
    }
}
