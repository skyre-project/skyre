// name: LZ4F_decompress  // src: GUESS (confidence: medium) (LZ4 frame state machine header, block size, checksums, end mark with stage switch; callee is LZ4_dec)
// sub_1415ae000 -- LZ4F_decompress: incremental frame decoder state machine
#include "lz4_frame_decompress_decls.h"
#include "skd_ints.h"

namespace {
// Struct_1415ae000_dict: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1415ae000_dict {
    unsigned char window[0x10000];  // 00  src: GUESS (low)
};
}

extern "C" size_t sub_1415ae000(LzDCtx* d, char* dstStart, u64* dstSizePtr, const char* srcStart,
                                u64* srcSizePtr, const LzDOpts* opts) {
    const char* nextSrc = 0;
    LzDOpts local;
    local.stableDst = 0;
    local.rsv[0] = local.rsv[1] = local.rsv[2] = 0;
    const unsigned char* sel = 0;
    char* dstEnd = dstStart + (size_t)(*dstSizePtr);
    char* dp = dstStart;
    const char* sp = srcStart;
    const char* srcEnd = srcStart + (size_t)(*srcSizePtr);
    *srcSizePtr = 0;
    *dstSizePtr = 0;
    const LzDOpts* o = opts ? opts : &local;
    if (d->srcExpect && srcStart != d->srcExpect) return -15;
    size_t hint = 4;
    size_t n;
    size_t res;
    unsigned long long t;
    int v;
    LzDecFn fn;
    // d->stage drives the frame parser: header, block size, block payload, checksums, end mark
    for (;;) {
        switch (d->stage) {
        case 0:
            if ((size_t)(srcEnd - sp) < 0xF) {
                d->tmpInSize = 0;
                d->tmpInTarget = 7;
                d->stage = 1;
                goto L_store_header;
            }
            res = DecodeLz4FrameHeader(d, (const unsigned char*)sp, srcEnd - sp);
            if (res > (size_t)-19) return res;
            sp += res;
            continue;
        case 1:
        L_store_header:
            n = d->tmpInTarget - d->tmpInSize;
            if (n > (size_t)(srcEnd - sp)) n = srcEnd - sp;
            memcpy(d->header + d->tmpInSize, sp, n);
            sp += n;
            d->tmpInSize += n;
            if (d->tmpInSize < d->tmpInTarget) {
            L_hint_92:
                hint = d->tmpInTarget - d->tmpInSize + 4;
                goto L_exit;
            }
            res = DecodeLz4FrameHeader(d, d->header, d->tmpInTarget);
            if (res > (size_t)-19) return res;
            continue;
        case 2:
            if ((size_t)(srcEnd - sp) < 4) {
                d->tmpInSize = 0;
                d->stage = 3;
                goto L_cblock_size;
            }
            sel = (const unsigned char*)sp;
            sp += 4;
        L_have_cblock_size:
            // block size word: low 31 bits = size, top bit = stored uncompressed
            v = (sel[3] << 24) + (sel[2] << 16) + (sel[1] << 8);
            t = (v + sel[0]) & 0x7FFFFFFF;
            if (t != 0) {
                if (t > d->maxBlockSize) return -1;
                d->tmpInTarget = t;
                if ((int)(sel[0] + (sel[3] << 24) + (sel[2] << 16) + (sel[1] << 8)) >= 0) {
                    d->stage = 5;
                    if (dp == dstEnd) {
                        hint = t + 4;
                        goto L_exit;
                    }
                } else {
                    d->stage = 4;
                }
            } else {
                d->stage = 11;
            }
            continue;
        case 3:
        L_cblock_size:
            n = 4 - d->tmpInSize;
            if (n > (size_t)(srcEnd - sp)) n = srcEnd - sp;
            memcpy(d->tmpIn + d->tmpInSize, sp, n);
            d->tmpInSize += n;
            sp += n;
            if (d->tmpInSize < 4) goto L_hint_97;
            sel = d->tmpIn;
            goto L_have_cblock_size;
        case 4:
            n = d->tmpInTarget;
            if ((size_t)(srcEnd - sp) < n) n = srcEnd - sp;
            if ((size_t)(dstEnd - dp) < n) n = dstEnd - dp;
            memcpy(dp, sp, n);
            if (d->contentChecksum) HashState_Update(d->xxh, sp, n);
            if (d->contentSize) d->frameRemaining -= n;
            if (!d->blockMode) LZ4F_updateDict(d, dp, n, dstStart, 0);
            sp += n;
            dp += n;
            if (n != d->tmpInTarget) {
                d->tmpInTarget -= n;
                hint = d->tmpInTarget + 4;
                goto L_exit;
            }
            d->stage = 2;
            continue;
        case 5:
            t = d->tmpInTarget;
            if ((size_t)(srcEnd - sp) >= t) {
                sel = (const unsigned char*)sp;
                d->stage = 7;
                sp += t;
            } else {
                d->tmpInSize = 0;
                d->stage = 6;
            }
            continue;
        case 6:
            n = d->tmpInTarget - d->tmpInSize;
            if (n > (size_t)(srcEnd - sp)) n = srcEnd - sp;
            memcpy(d->tmpIn + d->tmpInSize, sp, n);
            d->tmpInSize += n;
            sp += n;
            if (d->tmpInSize < d->tmpInTarget) goto L_hint_92;
            sel = d->tmpIn;
            d->stage = 7;
            continue;
        case 7:
            // pick direct decode (room in dst) or decode into the temp output buffer
            d->stage = ((size_t)(dstEnd - dp) < d->maxBlockSize) + 8;
            continue;
        case 8:
            fn = LZ4_decompress_safe_Thunk;
            if (!d->blockMode) fn = sub_1415b5210;
            v = fn(sel, dp, d->tmpInTarget, d->maxBlockSize, d->dict, d->dictSize);
            if (v < 0) return -1;
            if (d->contentChecksum) HashState_Update(d->xxh, dp, v);
            if (d->contentSize) d->frameRemaining -= v;
            if (!d->blockMode) LZ4F_updateDict(d, dp, v, dstStart, 0);
            dp += v;
            d->stage = 2;
            continue;
        case 9:
            fn = LZ4_decompress_safe_Thunk;
            if (!d->blockMode) {
                fn = sub_1415b5210;
                const char* dict = d->dict;
                char* buf = d->tmpOutBuffer;
                size_t ds = d->dictSize;
                if (dict == buf) {
                    if (ds > 0x20000) {
                        memcpy(buf, (char*)&((Struct_1415ae000_dict*)((char*)dict + ds))[-1].window[0], 0x10000);
                        d->dictSize = 0x10000;
                    }
                    d->tmpOut = d->tmpOutBuffer + d->dictSize;
                } else {
                    if (ds > 0x10000) ds = 0x10000;
                    d->tmpOut = buf + ds;
                }
            }
            v = fn(sel, d->tmpOut, d->tmpInTarget, d->maxBlockSize, d->dict, d->dictSize);
            if (v < 0) return -16;
            if (d->contentChecksum) HashState_Update(d->xxh, d->tmpOut, v);
            if (d->contentSize) d->frameRemaining -= v;
            d->tmpOutSize = v;
            d->tmpOutStart = 0;
            d->stage = 10;
            continue;
        case 10:
            n = d->tmpOutSize - d->tmpOutStart;
            if (n > (size_t)(dstEnd - dp)) n = dstEnd - dp;
            memcpy(dp, d->tmpOut + d->tmpOutStart, n);
            if (!d->blockMode) LZ4F_updateDict(d, dp, n, dstStart, 1);
            d->tmpOutStart += n;
            dp += n;
            if (d->tmpOutStart != d->tmpOutSize) goto L_exit;
            d->stage = 2;
            continue;
        case 11:
            if (d->frameRemaining) return -14;
            if (4 * d->contentChecksum) {
                if ((long long)(srcEnd - sp) >= 4) {
                    sel = (const unsigned char*)sp;
                    sp += 4;
                } else {
                    d->tmpInSize = 0;
                    d->stage = 12;
                }
                if (d->stage == 12) goto L_suffix;
                goto L_check_suffix;
            }
            hint = 0;
        L_reset_stage:
            d->stage = 0;
            goto L_exit;
        case 12:
        L_suffix:
            n = 4 - d->tmpInSize;
            if (n > (size_t)(srcEnd - sp)) n = srcEnd - sp;
            memcpy(d->tmpIn + d->tmpInSize, sp, n);
            d->tmpInSize += n;
            sp += n;
            if (d->tmpInSize < 4) {
                hint = 4 - d->tmpInSize;
                goto L_exit;
            }
            sel = d->tmpIn;
        L_check_suffix:
            // content checksum must match the running xxh state
            if ((int)(sel[0] + (sel[3] << 24) + (sel[1] << 8) + (sel[2] << 16)) != (int)XXH32_digest(d->xxh))
                return -18;
            hint = 0;
            goto L_reset_stage;
        case 13:
            if ((long long)(srcEnd - sp) >= 4) {
                sel = (const unsigned char*)sp;
                sp += 4;
                goto L_skip_size;
            }
            d->tmpInSize = 4;
            d->tmpInTarget = 8;
            d->stage = 14;
        case 14:
        L_skip_hdr:
            n = d->tmpInTarget - d->tmpInSize;
            if (n > (size_t)(srcEnd - sp)) n = srcEnd - sp;
            memcpy(d->header + d->tmpInSize, sp, n);
            d->tmpInSize += n;
            sp += n;
            if (d->tmpInSize >= d->tmpInTarget) {
                sel = d->header + 4;
            L_skip_size:
                t = (unsigned)((sel[3] << 24) + (sel[1] << 8) + (sel[2] << 16) + (unsigned)sel[0]);
                d->stage = 15;
                d->contentSize = t;
                d->tmpInTarget = t;
                continue;
            }
            hint = d->tmpInTarget;
        L_hint_97:
            hint -= d->tmpInSize;
            goto L_exit;
        case 15:
            // skip the declared content-size bytes
            t = d->tmpInTarget;
            n = t;
            if (n > (size_t)(srcEnd - sp)) n = srcEnd - sp;
            sp += n;
            hint = t - n;
            d->tmpInTarget = hint;
            if (!hint) goto L_reset_stage;
            goto L_exit;
        default:
            continue;
        }
    L_exit:
        // when the output window is not stable, rebase the dictionary before returning
        if (!d->blockMode) {
            const char* dict = d->dict;
            char* buf = d->tmpOutBuffer;
            if (dict != buf && !o->stableDst) {
                int st = d->stage;
                if ((unsigned)(st - 1) < 10) {
                    char* keep;
                    if (st == 10) {
                        size_t sz = d->tmpOutSize;
                        size_t room = 0x10000 - sz;
                        size_t back = d->tmpOut - buf;
                        if (sz <= 0x10000) {
                            if (room > back) room = back;
                        } else {
                            room = 0;
                        }
                        memcpy(d->tmpOut - room, dict + d->dictSize - d->tmpOutStart - room, room);
                        keep = d->tmpOutBuffer;
                        d->dictSize = back + d->tmpOutStart;
                    } else {
                        size_t ds = d->dictSize;
                        const char* e = dict + ds;
                        if (ds > 0x10000) ds = 0x10000;
                        memcpy(buf, e - ds, ds);
                        keep = d->tmpOutBuffer;
                        d->dictSize = ds;
                        d->tmpOut = keep + ds;
                    }
                    d->dict = keep;
                }
            }
        }
        if (sp < srcEnd) nextSrc = sp;
        d->srcExpect = nextSrc;
        *srcSizePtr = sp - srcStart;
        *dstSizePtr = dp - dstStart;
        return hint;
    }
}
