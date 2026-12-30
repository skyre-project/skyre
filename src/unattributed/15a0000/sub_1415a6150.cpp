// name: RunLengthEncode  // src: LE_MAP (?RunLengthEncode@@YAXAAV?$BSScrapArray@UShortVert@@@@IAAV?$BSScrapArray@D@@AAI2M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1415a6150 -- FaceGen .tri differential morph: compact one morph's vertex deltas and build its run-length map.
//   a1 / a3: arrays (data pointer at +8): a1 = the morph's int16 xyz deltas (6 bytes per vertex, compacted in place),
//   a3 = the run bytes written here. Vertices are taken in blocks of four; a block is "used" when any component of any
//   of its vertices, times the morph scale a6, is >= 0.01 in magnitude. Runs of used blocks are counted up (+1 each),
//   runs of unused blocks down (-1 each); a run is emitted as signed bytes clamped to +127 / -127 whenever the kind
//   changes and at the end. Used blocks are moved down to the front of a1 (24 bytes each); the count % 4 tail vertices
//   are always kept. *a4 = number of vertices kept, *a5 = number of run bytes.
//   Was an empty stub ("unmatched"): every morph got 0 vertices / 0 runs, so BSFaceGenMorphDataHead (sub_140437ed0)
//   bound no expression / modifier / phoneme slot and no face ever moved (no lip sync, no blinking) -- 2026-11-15.
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415a6150_base_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1415a6150_base_el {
    unsigned char unk00[0x6];  // 00
};
}

namespace {
// Struct_1415a6150_morphDeltas: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415a6150_morphDeltas {
    unsigned char _pad_0[0x8];
    void* buffer;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415a6150_morphDeltas) == 0x10, "Struct_1415a6150_morphDeltas layout");
}

extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" float DAT_141b5bdd0;  // 0.01f

namespace {
static __forceinline float absf(float x) {
    union {
        float f;
        unsigned u;
    } v;
    v.f = x;
    v.u &= 0x7fffffffu;
    return v.f;
}
}

extern "C" unsigned* sub_1415a6150(Struct_1415a6150_morphDeltas* morphDeltas /* src: GUESS (medium) */,
                                   unsigned vertCount /* src: GUESS (medium) */,
                                   Struct_1415a6150_morphDeltas* runBytes /* src: GUESS (medium) */,
                                   unsigned* keptCount /* src: GUESS (medium) */,
                                   unsigned* runCount /* src: GUESS (medium) */,
                                   float scale /* src: GUESS (medium) */) {
    int run = 0;  // src: GUESS (medium) signed run length of current kind
    int step = 1;  // src: GUESS (medium) +1 for used runs, -1 for unused
    unsigned nBytes = 0;  // src: GUESS (medium) run bytes emitted so far
    unsigned nKept = 0;  // src: GUESS (medium) vertices kept so far
    char kind = 1;  // src: GUESS (medium) current block kind (1 = used)
    unsigned pos = 0;  // src: GUESS (medium) first vertex of the current block
    const unsigned whole = vertCount & 0xFFFFFFFCu;  // src: GUESS (high) count rounded down to blocks of four
    if (whole != 0) {
        do {
            short* d = (short*)morphDeltas->buffer;  // src: GUESS (medium) delta data pointer
            unsigned k = 0;  // src: GUESS (medium) vertex index within block
            char used;  // src: GUESS (medium) block is used
            for (;;) {
                short* v = d + 3ull * (k + pos);  // src: GUESS (medium) current vertex xyz
                if (absf((float)v[0] * scale) >= kFloat_0p01_copy3 || absf((float)v[1] * scale) >= kFloat_0p01_copy3 ||
                    absf((float)v[2] * scale) >= kFloat_0p01_copy3) {  // retail: comiss + jnc
                    used = 1;
                    break;
                }
                if (++k >= 4) {
                    used = 0;
                    break;
                }
            }
            if (used != kind) {
                if (run <= 0) {
                    if (run < 0) {
                        char lim = 0x81;  // src: GUESS (medium) clamp bound for unused runs
                        do {
                            char b = run;  // src: GUESS (medium) byte chunk
                            if (run <= lim) b = lim;
                            unsigned i = nBytes++;  // src: GUESS (medium) output index
                            lim = b;
                            run -= b;
                            (((char*)runBytes->buffer))[i] = b;
                        } while (run < 0);
                    }
                } else {
                    char lim = 0x7F;  // src: GUESS (medium) clamp bound for used runs
                    do {
                        char b = run;  // src: GUESS (medium) byte chunk
                        if (run >= lim) b = lim;
                        unsigned i = nBytes++;  // src: GUESS (medium) output index
                        lim = b;
                        run -= b;
                        (((char*)runBytes->buffer))[i] = b;
                    } while (run > 0);
                }
                kind = used;
                step = 2 * used - 1;
            }
            run += step;
            if (run > 0) {
                char* base = (char*)morphDeltas->buffer;  // src: GUESS (medium) delta data base
                char* dst = (char*)&((Struct_1415a6150_base_el*)base)[nKept];  // src: GUESS (medium) compaction destination
                char* src = (char*)&((Struct_1415a6150_base_el*)base)[pos];  // src: GUESS (medium) block source
                if (dst && src) {
                    memmove(dst, src, 0x18);
                } else {
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                nKept += 4;
            }
            pos += 4;
        } while (pos < whole);
        if (run != 0) {
            if (run <= 0) {
                char lim = 0x81;  // src: GUESS (medium) clamp bound for unused runs
                do {
                    char b = run;  // src: GUESS (medium) byte chunk
                    if (run <= lim) b = lim;
                    unsigned i = nBytes++;  // src: GUESS (medium) output index
                    lim = b;
                    run -= b;
                    (((char*)runBytes->buffer))[i] = b;
                } while (run < 0);
            } else {
                char lim = 0x7F;  // src: GUESS (medium) clamp bound for used runs
                do {
                    char b = run;  // src: GUESS (medium) byte chunk
                    if (run >= lim) b = lim;
                    unsigned i = nBytes++;  // src: GUESS (medium) output index
                    lim = b;
                    run -= b;
                    (((char*)runBytes->buffer))[i] = b;
                } while (run > 0);
            }
        }
    }
    if (pos >= vertCount) {
        *runCount = nBytes;
        *keptCount = nKept;
        return runCount;  // src: GUESS (low)
    }
    char* base = (char*)morphDeltas->buffer;  // src: GUESS (medium) delta data base
    unsigned rest = vertCount - pos;  // src: GUESS (medium) tail vertices not yet processed
    char* dst = (char*)&((Struct_1415a6150_base_el*)base)[nKept];  // src: GUESS (medium) tail destination
    if (6 * rest != 0) {
        char* src = (char*)&((Struct_1415a6150_base_el*)base)[pos];  // src: GUESS (medium) tail source
        if (dst && src) {
            memmove(dst, src, 6ull * rest);
        } else {
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
        }
    }
    *runCount = nBytes;
    *keptCount = rest + nKept;
    return keptCount;  // src: GUESS (low)
}
