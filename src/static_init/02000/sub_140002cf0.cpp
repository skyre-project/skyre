// name: CXAPOBase::LockForProcess  // src: FO4_PDB (CXAPOBase::LockForProcess, exact hash of the masked bytes, unique on both sides)
// sub_140002cf0 -- configure the channel-mix stage of an audio voice: derive speaker
// masks from the source/destination WAVEFORMATs, build the mix matrix (sub_140002398),
// detect identity/pass-through matrices and select the mixer kernel (sub_140007704).
#include "global_names.h"  // global names

namespace {
// Struct_140002cf0_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140002cf0_a0 {
    unsigned char _pad_0[0x2];
    unsigned short channelCount;               // 02  src: GUESS (medium)
};
}

namespace {
// Struct_140002cf0_dstArr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140002cf0_dstArr {
    unsigned char _pad_0[0x2];
    unsigned short channelCount;               // 02  src: GUESS (medium)
};
}

namespace {
// Struct_140002cf0_engine: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140002cf0_engine {
    unsigned char _pad_0[0x418];
    unsigned char unk418;               // 418
};
static_assert(sizeof(Struct_140002cf0_engine) == 0x419, "Struct_140002cf0_engine layout");
}

namespace {
// Struct_140002cf0_sw: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140002cf0_sw {
    unsigned char _pad_0[0x14];
    int channelMask;                          // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140002cf0_sw) == 0x18, "Struct_140002cf0_sw layout");
}

namespace {
// Struct_140002cf0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140002cf0_p {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140002cf0_p) == 0x10, "Struct_140002cf0_p layout");
}
extern "C" {
__declspec(dllimport) void* __stdcall CoTaskMemAlloc(unsigned long long);
__declspec(dllimport) void  __stdcall CoTaskMemFree(void*);
}
extern "C" int   SetMixFromChannelMask(int nSrc, int nDst, unsigned srcMask, unsigned dstMask, float* matrix);  // 140002398
extern "C" short XAPOBaseWaveHlpNameSpace_TagFromWaveFormat(void* wfx);  // 140001f9c
extern "C" void* OAPIPELINE_GetOptimalMatrixMixFunction(int kind, unsigned long long srcCh, unsigned long long dstCh, unsigned flags);  // 140007704
extern "C" const unsigned DAT_1420cc918[8];

struct MixOwner { char pad[8]; Struct_140002cf0_engine* engine; void* kernel; float* matrix; int kind; int identity; int ready; };

extern "C" int sub_140002cf0(MixOwner* self, unsigned n, void** srcArr, void* unused, void** dstArr)
{
    unsigned long long cnt = n;
    if (n != 0) {
        Struct_140002cf0_p* p = (Struct_140002cf0_p*)dstArr;
        do {
            if ((self->engine->unk418 & 2) != 0) {
                XAPOBaseWaveHlpNameSpace_TagFromWaveFormat(*(void**)((char*)p + ((char*)srcArr - (char*)dstArr)));
                XAPOBaseWaveHlpNameSpace_TagFromWaveFormat(*(void**)p);
            }
            p = (Struct_140002cf0_p*)&p->unk0C;
            cnt = cnt - 1;
        } while (cnt != 0);
    }
    int hr = 0;
    if ((unsigned char)(self->engine->unk418 & 2) != 2) goto done;

    {
        unsigned short srcCh = ((Struct_140002cf0_a0*)(*srcArr))->channelCount;
        unsigned long long uSrc = srcCh;
        unsigned short dstCh = ((Struct_140002cf0_dstArr*)(*dstArr))->channelCount;
        unsigned long long uDst = dstCh;
        float* mem = (float*)CoTaskMemAlloc((unsigned long long)((unsigned)dstCh * (unsigned)srcCh) << 2);  // src: GUESS (confidence: low) (read off the code: mem -> float*)
        self->matrix = (float*)mem;
        if (mem == 0) {
            hr = (int)0x8007000e;
        } else {
            Struct_140002cf0_sw* sw = (Struct_140002cf0_sw*)*srcArr;
            hr = 0;
            short bits = ((short*)sw)[7];
            short valid = bits;
            if (*(short*)sw == -2) {
                hr = sw->channelMask;
                valid = ((short*)sw)[9];
            }
            int dstMask = 0;
            if (*(short*)*dstArr == -2) dstMask = *(int*)((short*)*dstArr + 10);
            unsigned t;
            if (hr == 0 && (t = srcCh - 1u, t < 8)) hr = XAPOBaseWaveHlpNameSpace_GetPseudoChannelMask_ChannelMaskTable[t];
            if (dstMask == 0 && (dstCh - 1u < 8)) dstMask = XAPOBaseWaveHlpNameSpace_GetPseudoChannelMask_ChannelMaskTable[dstCh - 1u];
            hr = SetMixFromChannelMask((int)uSrc, (int)uDst, hr, dstMask, (float*)mem);
            if (-1 < hr) {
                self->identity = 0;
                unsigned flags = 4;
                if (srcCh == dstCh) {
                    unsigned long long row = 0;
                    flags = 7;
                    if (dstCh != 0) {
                        long long off = 0;
                        do {
                            unsigned long long col = 0;
                            if (srcCh != 0) {
                                float* m = (float*)(off + (long long)self->matrix);
                                do {
                                    if (col == row) {
                                        if (*m != *self->matrix) flags = flags & 0xfffffffe;
                                    } else if (*m != 0.0f) {
                                        flags = flags & 0xfffffffc;
                                    }
                                    col = col + 1;
                                    m = m + 1;
                                } while (col < uSrc);
                            }
                            row = row + 1;
                            off = off + uSrc * 4;
                        } while (row < uDst);
                    }
                }
                if ((flags & 1) != 0) {
                    CoTaskMemFree(self->matrix);
                    self->matrix = 0;
                    self->identity = 1;
                }
                short tag = XAPOBaseWaveHlpNameSpace_TagFromWaveFormat(*srcArr);
                if (tag != 1) {
                    void* k = OAPIPELINE_GetOptimalMatrixMixFunction(7, uSrc, uDst, flags);
                    self->kind = 7;
                    self->kernel = k;
                    goto done;
                }
                int kind;
                if (bits == 0x20) {
                    if (valid == 0x20) kind = 6;
                    else if (valid == 0x18) kind = 5;
                    else kind = 3;
                } else {
                    if (bits != 0x18) {
                        if (bits == 0x10) {
                            void* k = OAPIPELINE_GetOptimalMatrixMixFunction(1, uSrc, uDst, flags);
                            self->kind = 1;
                            self->kernel = k;
                        } else {
                            void* k = OAPIPELINE_GetOptimalMatrixMixFunction(0, uSrc, uDst, flags);
                            self->kind = 0;
                            self->kernel = k;
                        }
                        goto done;
                    }
                    if (valid == 0x18) {
                        void* k = OAPIPELINE_GetOptimalMatrixMixFunction(4, uSrc, uDst, flags);
                        self->kind = 4;
                        self->kernel = k;
                        goto done;
                    }
                    kind = 2;
                }
                void* k = OAPIPELINE_GetOptimalMatrixMixFunction(kind, uSrc, uDst, flags);
                self->kind = kind;
                self->kernel = k;
                goto done;
            }
        }
    }
    if (self->matrix != 0) {
        CoTaskMemFree(self->matrix);
        self->matrix = 0;
    }
    self->kernel = 0;
    self->identity = 0;
    self->kind = 7;
    if (hr < 0) return hr;
done:
    self->ready = 1;
    return hr;
}
