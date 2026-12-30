// name: hkAgent1nMachine_Weld  // src: LE_MAP (_hkAgent1nMachine_Weld, matched by unique string "TtConflicts")
// sub_140c9d1d0: called from sub_140c9df80 with its agent input record (a1), the shape-key collector (a2, vfunc
// +0x28 = get collidable for key) and the process output (a3; +0x3090 = point list, +0x0 = write cursor of 0x30-byte
// records, +0x8 = constraint owner).
#include "types/Struct_140c9d1d0.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_Allowed_collidable: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Allowed_collidable {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
}

namespace {
// Struct_Allowed_flags_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Allowed_flags_h {
    unsigned char _pad_0[0x220];
    unsigned char unk220[0x8];  // 220
};
}

namespace {
// Struct_TypeFunc_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TypeFunc_a1 {
    unsigned char _pad_0[0x1];
    unsigned char unk01;  // 01
};
}

namespace {
// Struct_140c9d1d0_point_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c9d1d0_point_b {
    unsigned char _pad_0[0x10];
    unsigned char normal[0x8];  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140c9d1d0_point_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c9d1d0_point_c {
    unsigned char _pad_0[0x10];
    unsigned char normal[0x8];  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140c9d1d0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c9d1d0_unk00 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140c9d1d0_unk00) == 0x18, "Struct_140c9d1d0_unk00 layout");
}

namespace {
// Struct_140c9d1d0_point: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c9d1d0_point {
    unsigned char _pad_0[0x20];
    unsigned int contactPointId;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c9d1d0_point) == 0x24, "Struct_140c9d1d0_point layout");
}

namespace {
// Struct_140c9d1d0_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c9d1d0_src {
    unsigned char _pad_0[0x10];
    unsigned char normal[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int contactPointId;                 // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c9d1d0_src) == 0x24, "Struct_140c9d1d0_src layout");
}

namespace {
// Struct_140c9d1d0_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c9d1d0_list {
    char* entriesEnd;                        // 00  src: GUESS (medium)
    void* pointsEnd;                        // 08  src: GUESS (medium)
    unsigned char points[0x800];         // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char entries[0x8];          // 810  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c9d1d0_list) == 0x818, "Struct_140c9d1d0_list layout");
}

namespace {
// Struct_140c9d1d0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c9d1d0_p {
    unsigned char _pad_0[0x10];
    unsigned char normal[0xC];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float distance;                        // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c9d1d0_p) == 0x20, "Struct_140c9d1d0_p layout");
}

namespace {
// Struct_140c9d1d0_cdBody: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c9d1d0_cdBody {
    unsigned char _pad_0[0x1];
    unsigned char unk01[0x7];           // 01  src: SHAPE (embedded object: address only)
    unsigned int shapeKey;                 // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c9d1d0_cdBody) == 0xC, "Struct_140c9d1d0_cdBody layout");
}

namespace {
// Struct_140c9d1d0_cdI: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c9d1d0_cdI {
    unsigned char _pad_0[0x8];
    unsigned int shapeKey;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c9d1d0_cdI) == 0xC, "Struct_140c9d1d0_cdI layout");
}

namespace {
// Struct_140c9d1d0_cdJ: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c9d1d0_cdJ {
    unsigned char _pad_0[0x8];
    unsigned int shapeKey;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c9d1d0_cdJ) == 0xC, "Struct_140c9d1d0_cdJ layout");
}

namespace {
// Struct_140c9d1d0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c9d1d0_dst {
    unsigned char _pad_0[0x10];
    unsigned char normal[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int contactPointId;                 // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c9d1d0_dst) == 0x24, "Struct_140c9d1d0_dst layout");
}

namespace {
// Struct_140c9d1d0_tp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c9d1d0_tp {
    char* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c9d1d0_tp) == 0x18, "Struct_140c9d1d0_tp layout");
}

namespace {
// Struct_140c9d1d0_a1_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140c9d1d0_a1::unk18; class not known)
struct Struct_140c9d1d0_a1_unk18 {
    unsigned char _pad_0[0x70];
    void* unk70;  // 70
};
static_assert(sizeof(Struct_140c9d1d0_a1_unk18) == 0x78, "Struct_140c9d1d0_a1_unk18 layout");
}

namespace {
// Struct_140c9d1d0_a1_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140c9d1d0_a1::unk08; class not known)
struct Struct_140c9d1d0_a1_unk08 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140c9d1d0_a1_unk08) == 0x18, "Struct_140c9d1d0_a1_unk08 layout");
}

namespace {
// Struct_140c9d1d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c9d1d0_a1 {
    Struct_140c9d1d0_unk00* bodyA;      // 00  src: GUESS (medium)
    Struct_140c9d1d0_a1_unk08* bodyB;   // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    Struct_140c9d1d0_a1_unk18* input;   // 18  src: GUESS (medium)
    void* mgr;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140c9d1d0_a1) == 0x28, "Struct_140c9d1d0_a1 layout");
}

namespace {
// Struct_140c9d1d0_q: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c9d1d0_q {
    unsigned char _pad_0[0x10];
    unsigned char normal[0xC];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float distance;                        // 1C  src: GUESS (medium)
    int qid;                          // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140c9d1d0_q) == 0x28, "Struct_140c9d1d0_q layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" void hkCalcMultiPenetrationDepth(void* transformA, void* shapeA, void* pairs, int n, void* bInA, void* points);  // 140cc4de0

namespace {
struct Entry {  // 0x18
    char* point;                        // +0x00: hkContactPoint* (pos +0x0, normal +0x10 (w = distance +0x1c), id +0x20)
    char* cdBody;                       // +0x08
    void* info;                         // +0x10
};
struct InfoRec {  // record passed to the contact mgr vfunc +0x18
    void* collidable;                   // +0x00
    unsigned key;                       // +0x08
    unsigned pad0c;
    void* a;                            // +0x10: *(input[1] + 0x10)
    void* b;                            // +0x18: input[1]
};
typedef void* (*GetCollidableFn)(void* self, unsigned key, void* buffer);
typedef void (*TypeFn)(char* cdBody, void* info, unsigned id);

__forceinline float Dot3(__m128 a, __m128 b) {
    __m128 m = _mm_mul_ps(a, b);
    return (m.m128_f32[1] + m.m128_f32[0]) + m.m128_f32[2];
}
__forceinline void** VT(void* o) { return *(void***)o; }
__forceinline TypeFn TypeFunc(char* table, char* cdBody, int off) {
    return *(TypeFn*)(table + 0x90 * (unsigned long long)((Struct_TypeFunc_a1*)cdBody)->unk01 + off);
}
__forceinline bool Allowed(void** a1, void* collidable) {
    char* flags = *(char**)a1[3];
    return (((unsigned*)((Struct_Allowed_flags_h*)flags)->unk220)[(long long)((Struct_Allowed_collidable*)collidable)->unk18] & 0x80000) != 0;
}
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140c9d1d0(Struct_140c9d1d0_a1* pairCtx /* src: GUESS (low) */, void* provider /* src: GUESS (low) */, Struct_140c9d1d0* stateRec /* src: GUESS (low) */) {
    Struct_140c9d1d0_list* list = (Struct_140c9d1d0_list*)stateRec->potentialContacts;
    unsigned short conflicts[256];  // rbp-0x80
    unsigned short slot[256];  // rbp+0x180
    char buf1[0x200];  // rbp+0x380
    char buf2[0x200];  // rbp+0x580
    int count = 0;  // rbp+0x840
    int idx = 0;

    Entry* e = (Entry*)&list->entries;
    if ((char*)e < list->entriesEnd) {
        unsigned short* wp = conflicts;
        const float* tol = (const float*)(*(char**)pairCtx->bodyA + 0x20);
        do {
            char** end = (char**)list->pointsEnd;
            bool found = false;
            Struct_140c9d1d0_p* p = (Struct_140c9d1d0_p*)e->point;
            long long si = idx;
            slot[si] = 0xffff;
            char** pp = (char**)&list->points;
            if (pp < end) {
                do {
                    Struct_140c9d1d0_q* q = (Struct_140c9d1d0_q*)*pp;
                    if ((char*)p != (char*)q) {
                        __m128 pn = *(__m128*)&p->normal;
                        __m128 qn = *(__m128*)&q->normal;
                        __m128 d = _mm_sub_ps(*(__m128*)q, *(__m128*)p);
                        float t = *tol;
                        float* r11 = (float*)pairCtx->input->unk70;
                        float rx = Dot3(pn, d);
                        float ry = Dot3(qn, d);
                        float cz = Dot3(qn, pn);
                        float a = (cz - 1.0f) * t;
                        float slackVal = -ry + a;
                        float s = a + rx;
                        if (slackVal > t)
                            goto next;
                        if (cz > 0.9999f && q->qid == 0xffff)
                            goto next;
                        {
                            int qid = q->qid;
                            if (qid == 0xffff && !(cz >= 0.8f) && !(s + slackVal >= 0.1f) &&
                                !(q->distance + p->distance >= t * -2.0f)) {
                                found = true;
                                goto next;
                            }
                            float margin = 0.0f;
                            if (qid != 0xffff)
                                margin = *r11 * 0.05f;
                            if (!(q->distance - margin >= p->distance))
                                goto skipEntry;  // jc: below or unordered
                        }
                    }
                next:
                    ++pp;
                } while (pp < end);
                if (found) {
                    ++count;
                    *wp++ = idx;
                }
            }
            {
                Entry& en = ((Entry*)&list->entries[0])[si];
                Struct_140c9d1d0_cdBody* cdBody = (Struct_140c9d1d0_cdBody*)en.cdBody;
                void* coll = ((GetCollidableFn)VT(provider)[0x28 / 8])(provider, cdBody->shapeKey, buf1);
                InfoRec rec;
                rec.collidable = coll;
                rec.key = cdBody->shapeKey;
                rec.a = pairCtx->bodyB->unk10;
                rec.b = pairCtx->bodyB;
                void* mgr = pairCtx->mgr;
                unsigned short id = ((unsigned short (*)(void*, void*, InfoRec*, void*, char*, void*, char*))
                                         VT(mgr)[0x18 / 8])(mgr, pairCtx->bodyA, &rec, pairCtx->input, (char*)stateRec, 0, en.point);
                slot[si] = id;
                if (id != 0xffff)
                    ((void (*)(void*, int))VT(pairCtx->mgr)[0x20 / 8])(pairCtx->mgr, -1);
            }
        skipEntry:
            ++idx;
            ++e;
        } while ((char*)e < list->entriesEnd);
    }

    long long n = count;
    {
        char* table = *(char**)pairCtx->input;
        for (long long k = 0; k < n; ++k) {
            Entry& en = ((Entry*)&list->entries[0])[conflicts[k]];
            TypeFunc(table, en.cdBody, 0x1ce8)(en.cdBody, en.info, 0xffff);
        }
    }

    if (n >= 2) {
        do {
            unsigned long long* t = (unsigned long long*)TlsGetValue(hkMonitorStream_m_instance);
            Struct_140c9d1d0_tp* tp = (Struct_140c9d1d0_tp*)t[1];
            if ((unsigned long long)tp < t[3]) {
                tp->name = "TtConflicts";
                tp->timestamp = __rdtsc();
                t[1] = (unsigned long long)&tp->next;
            }
            long long bi = 0, bj = 1;
            float best = 2.0f;
            for (long long i = 0; i < n;) {
                long long i1 = i + 1;
                for (long long j = i1; j < n; ++j) {
                    __m128 ni = *(__m128*)&((Struct_140c9d1d0_point_b*)(((Entry*)&list->entries[0])[conflicts[i]].point))->normal[0];
                    __m128 nj = *(__m128*)&((Struct_140c9d1d0_point_c*)(((Entry*)&list->entries[0])[conflicts[j]].point))->normal[0];
                    float d = Dot3(nj, ni);
                    if (!(d >= best)) {  // jnc skips only when ordered and >=
                        best = d;
                        bi = i;
                        bj = j;
                    }
                }
                i = i1;
            }
            Entry& ei = ((Entry*)&list->entries[0])[conflicts[bi]];
            Entry& ej = ((Entry*)&list->entries[0])[conflicts[bj]];
            Struct_140c9d1d0_cdI* cdI = (Struct_140c9d1d0_cdI*)ei.cdBody;
            Struct_140c9d1d0_cdJ* cdJ = (Struct_140c9d1d0_cdJ*)ej.cdBody;
            void* world = *(void**)pairCtx->bodyA;
            if (!Allowed((void**)pairCtx, world))
                break;
            void* collI = ((GetCollidableFn)VT(provider)[0x28 / 8])(provider, cdI->shapeKey, buf1);
            if (!Allowed((void**)pairCtx, collI))
                break;
            void* collJ = ((GetCollidableFn)VT(provider)[0x28 / 8])(provider, cdJ->shapeKey, buf2);
            if (!Allowed((void**)pairCtx, collJ))
                break;
            void* pairs[2] = {collI, collJ};  // rsp+0x50
            char* points[2] = {ei.point, ej.point};  // rsp+0x70
            hkCalcMultiPenetrationDepth(pairCtx->bodyA->unk10, world, pairs, 2, (void**)pairCtx + 6, points);
            unsigned short last = conflicts[n - 1];
            n -= 2;
            count -= 2;
            conflicts[bj] = last;
            conflicts[bi] = conflicts[n];
            t = (unsigned long long*)TlsGetValue(hkMonitorStream_m_instance);
            tp = (Struct_140c9d1d0_tp*)t[1];
            if ((unsigned long long)tp < t[3]) {
                tp->name = str_Et;
                tp->timestamp = __rdtsc();
                t[1] = (unsigned long long)&tp->next;
            }
        } while (n >= 2);
    }

    if (count != 0) {
        unsigned short first = conflicts[0];
        unsigned short id = slot[first];
        if (id != 0xffff) {
            ((void (*)(void*, unsigned, void*))VT(pairCtx->mgr)[0x28 / 8])(pairCtx->mgr, id, stateRec->unk08);
            slot[first] = 0xffff;
            ((void (*)(void*, int))VT(pairCtx->mgr)[0x20 / 8])(pairCtx->mgr, 1);
        }
    }

    char* table = *(char**)pairCtx->input;
    Entry* it = (Entry*)list->entriesEnd;
    long long k = (int)((long long)(list->entriesEnd - (char*)list - 0x810) / 0x18) - 1;
    for (; k >= 0; --k) {
        unsigned short id = slot[k];
        --it;
        if (id != 0xffff) {
            TypeFunc(table, it->cdBody, 0x1ce0)(it->cdBody, it->info, id);
            ((Struct_140c9d1d0_point*)it->point)->contactPointId = id;
        } else {
            ((void (*)(void*, int))VT(pairCtx->mgr)[0x20 / 8])(pairCtx->mgr, -1);
            TypeFunc(table, it->cdBody, 0x1cd8)(it->cdBody, it->info, 0xffff);
            *(char**)&stateRec->nextFreePoint -= 0x30;
            Struct_140c9d1d0_src* src = (Struct_140c9d1d0_src*)stateRec->nextFreePoint;
            Struct_140c9d1d0_dst* dst = (Struct_140c9d1d0_dst*)it->point;
            *(__m128*)dst = *(__m128*)src;
            (*(__m128*)&dst->normal) = *(__m128*)src->normal;
            dst->contactPointId = src->contactPointId;
        }
    }
}
