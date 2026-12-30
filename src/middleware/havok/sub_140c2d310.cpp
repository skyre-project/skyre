// name: hkSimplexSolverExamineActivePlanes  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.681))
// Havok GJK simplex reduction step: given the current simplex (up to 4 support entries, 0x18 bytes each, count at
// +0x60, query point list at +0x68, output closest-point slot at +0x70), repeatedly reduces it to the sub-simplex
// (vertex / edge / face) that contains the closest point, updating entries in place and the closest point at
// *(+0x70)+0x10.
#include <intrin.h>

namespace {
// Struct_140c2d310_p70_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c2d310_p70_2 {
    unsigned char _pad_0[0x10];
    unsigned char position[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c2d310_p70_2) == 0x18, "Struct_140c2d310_p70_2 layout");
}

namespace {
// Struct_140c2d310_p70: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c2d310_p70 {
    unsigned char _pad_0[0x10];
    unsigned char position[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c2d310_p70) == 0x18, "Struct_140c2d310_p70 layout");
}

namespace {
struct SimplexSub {
    int pad0[3];
    int priority;  // +0x0C
};

struct SimplexEntry {
    void* p0;                           // +0x00
    void* p8;                           // +0x08
    SimplexSub* p10;                    // +0x10
};

struct SimplexSolver {
    SimplexEntry entries[4];            // +0x00..+0x5F
    int count;                          // +0x60
    char pad64[4];
    char* p68;                          // +0x68
    char* p70;                          // +0x70
};
}  // namespace

extern "C" void ConstrainPointToAsymmetricCone(SimplexSolver* self, void* a, void* b, void* out);  // 140c2d7a0
extern "C" void hkSimplexSolverSolve2d(SimplexSolver* self, void* a, void* b, void* c, void* out);  // 140c2da90
extern "C" void hkSimplexSolverSolve3d(SimplexSolver* self, void* a, void* b, void* c, int flag, void* d, void* out);  // 140c2de50
extern "C" bool* hkSimplexSolverSolveTest1d(bool* out, void* a, const void* b);  // 140c2e130
extern "C" void sub_140c2e170(SimplexSolver* self);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140c2d310(SimplexSolver* self) {
    for (;;) {
        switch (self->count) {
        case 1:
            ConstrainPointToAsymmetricCone(self, self->entries[0].p8, self->p68 + 0x10, self->p70 + 0x10);
            return;

        case 2: {
            __m128 tmp;
            bool f;
            ConstrainPointToAsymmetricCone(self, self->entries[1].p8, self->p68 + 0x10, &tmp);
            hkSimplexSolverSolveTest1d(&f, self->entries[0].p8, &tmp);
            Struct_140c2d310_p70* resultOut = (Struct_140c2d310_p70*)self->p70;
            if (f) {
                hkSimplexSolverSolve2d(self, self->entries[0].p8, self->entries[1].p8, self->p68 + 0x10, &resultOut->position);
                return;
            }
            *(__m128*)&resultOut->position = tmp;
            self->entries[0] = self->entries[1];
            self->count = 1;
            return;
        }

        case 3: {
            __m128 tmp;
            bool f0, f1;
            ConstrainPointToAsymmetricCone(self, self->entries[2].p8, self->p68 + 0x10, &tmp);
            hkSimplexSolverSolveTest1d(&f0, self->entries[0].p8, &tmp);
            if (f0 || (hkSimplexSolverSolveTest1d(&f1, self->entries[1].p8, &tmp), f1)) {
                long long idx = 0;
                for (; idx < 2; ++idx) {
                    __m128 edgeOut;
                    bool f2;
                    hkSimplexSolverSolve2d(self, self->entries[idx].p8, self->entries[2].p8, self->p68 + 0x10, &edgeOut);
                    if (!*hkSimplexSolverSolveTest1d(&f2, self->entries[1 - idx].p8, &edgeOut))
                        break;
                }
                if (idx >= 2) {
                    hkSimplexSolverSolve3d(self, self->entries[0].p8, self->entries[1].p8, self->entries[2].p8, 1,
                                           self->p68 + 0x10, self->p70 + 0x10);
                    return;
                }
                self->entries[0] = self->entries[idx];
                self->entries[1] = self->entries[2];
                --self->count;
            } else {
                *(__m128*)((Struct_140c2d310_p70_2*)self->p70)->position = tmp;
                self->entries[0] = self->entries[2];
                self->count = 1;
            }
            break;
        }

        case 4: {
            sub_140c2e170(self);
            int rotIdx = 1;
            bool reduced = false;
            for (long long j = 0; j < 3; ++j) {
                int nextRot = rotIdx + 1;
                __m128 faceOut;
                bool f;
                hkSimplexSolverSolve3d(self, self->entries[rotIdx % 3].p8, self->entries[(rotIdx + 1) % 3].p8, self->entries[3].p8, 0,
                                       self->p68 + 0x10, &faceOut);
                hkSimplexSolverSolveTest1d(&f, self->entries[j].p8, &faceOut);
                if (!f) {
                    self->entries[j] = self->entries[2];
                    self->entries[2] = self->entries[3];
                    self->count = 3;
                    reduced = true;
                    break;
                }
                rotIdx = nextRot;
            }
            if (reduced)
                break;

            void* vertA = self->entries[0].p8;
            void* vertB = self->entries[1].p8;
            void* vertC = self->entries[2].p8;
            void* vertD = self->entries[3].p8;
            int oldCount = self->count;
            __m128 best = *(__m128*)((Struct_140c2d310_p70_2*)self->p68)->position;

            hkSimplexSolverSolve3d(self, vertA, vertB, vertC, 0, &best, &best);
            if (oldCount == self->count) {
                hkSimplexSolverSolve3d(self, vertA, vertB, vertD, 0, &best, &best);
                if (oldCount == self->count) {
                    hkSimplexSolverSolve3d(self, vertA, vertC, vertD, 0, &best, &best);
                    if (oldCount == self->count)
                        hkSimplexSolverSolve3d(self, vertB, vertC, vertD, 0, &best, &best);
                }
            }
            *(__m128*)((Struct_140c2d310_p70_2*)self->p70)->position = best;

            int maxPrio = self->entries[0].p10->priority;
            if (maxPrio < 0)
                maxPrio = 0;
            int pr = self->entries[1].p10->priority;
            if (maxPrio < pr)
                maxPrio = pr;
            pr = self->entries[2].p10->priority;
            if (maxPrio < pr)
                maxPrio = pr;
            pr = self->entries[3].p10->priority;
            if (maxPrio < pr)
                maxPrio = pr;

            for (long long k = 0; k < 4; ++k) {
                if (self->entries[k].p10->priority == maxPrio) {
                    self->entries[k] = self->entries[3];
                    break;
                }
            }
            --self->count;
            self->entries[0].p10->priority = 0;
            self->entries[1].p10->priority = 0;
            self->entries[2].p10->priority = 0;
            break;
        }

        default:
            return;
        }
    }
}
