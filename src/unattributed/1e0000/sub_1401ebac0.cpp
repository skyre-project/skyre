// name: `anonymous namespace'::LoadModelChildDataChunkIntoArrays_Helper<BSScrapArrayAllocator>  // src: LE_MAP (??$LoadModelChildDataChunkIntoArrays_Helper@VBSScrapArrayAllocator@@@?A0x20dd5e8e@@YAXAAV?$BSTArray@UEntryReference@?$EntryDBBase@U?$EntryDBTraits@UDBTraits@BSTextureDB@@V?$EntryDB@UDBTraits@BSTextureDB@@@BSResource@@@BSResource@@@BSResource@@VBSScrapArrayAllocator@@@@AAV?$BSTArray@IVBSScrapArrayAllocator@@@@PAVTESFile@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401ebac0 -- read a model's texture-hash subrecord from the current record of `file` into two
// scrap arrays: resolved receives 8-byte resolved entries (one per 12-byte hash triple that
// sub_140fd3d90 resolves), values receives 4-byte values.
//  * record version >= 0x28: the subrecord is read whole; it starts with u32 hdr (number of header
//    words that follow), of which word 0 = nTriples (read only if hdr >= 1) and word 1 = nValues
//    (only if hdr >= 2); after the hdr header words come nTriples x 12-byte triples, then nValues
//    x u32. Every 32-bit field is byte-swapped when file+0x2e9 is set.
//  * version 0x26..0x27: the subrecord is just size/12 triples (read via sub_1401eba40).
//  * older: nothing.
#include "types/TESFile.h"
#include "texture_list_scrap_array.h"
struct TESFile;

extern "C" void TESFile_GetChunkData(TESFile* file, void* dst);  // 1401cdf30
extern "C" bool BSResource_FindResourceEntry(void* triple, unsigned long long* out);  // 140fd3d90
extern "C" void BSScrapArray_ReserveAdditional_eb9a0(void* arr, int n);  // 1401eb9a0
extern "C" bool ReadTripleWordArray_eba40(TESFile* file, void* dst, unsigned count);  // 1401eba40

extern "C" void sub_1401ebac0(ScrapArr* resolved /* src: GUESS (medium) */, ScrapArr* values /* src: GUESS (medium) */, TESFile* file /* src: GUESS (medium) */) {
    if (!file) return;
    unsigned short ver = file->currentform.formVersion;
    if (ver >= 0x28) {
        char swap = file->isBigEndian;  // file-level byte-swap flag
        ScrapBuf buf(file->actualChunkSize);
        unsigned* p = (unsigned*)buf.p;
        TESFile_GetChunkData(file, p);
        volatile unsigned hdr = *p;
        if (swap) hdr = _byteswap_ulong(hdr);
        unsigned i = 0;
        volatile unsigned nTri = hdr ? p[1] : 0;  // src: GUESS (high)
        if (swap) nTri = _byteswap_ulong(nTri);
        volatile unsigned nVal = hdr > 1 ? p[2] : 0;  // src: GUESS (high)
        if (swap) nVal = _byteswap_ulong(nVal);
        unsigned* cur = p + (hdr + 1);  // src: GUESS (high)
        if (nTri) {
            BSScrapArray_ReserveAdditional_eb9a0(resolved, nTri);
            unsigned* e = cur;  // src: GUESS (medium)
            unsigned long long k = nTri;  // src: GUESS (medium)
            do {
                if (swap) {
                    e[0] = _byteswap_ulong(e[0]);
                    e[1] = _byteswap_ulong(e[1]);
                    e[2] = _byteswap_ulong(e[2]);
                }
                unsigned long long v = 0;  // src: GUESS (medium)
                if (BSResource_FindResourceEntry(e, &v)) {
                    ScrapFunctor f(resolved);
                    unsigned idx = BSTArrayBase_AddUninitialized(&resolved->size, &f, resolved->cap, 8);  // src: GUESS (medium)
                    if (idx != 0xFFFFFFFFu)
                        ((unsigned long long*)resolved->data)[idx] = v;
                }
                e += 3;
                --k;
            } while (k);
            cur += 3 * nTri;
        }
        if (nVal) {
            unsigned cap = values->cap;  // src: GUESS (medium)
            unsigned need = nVal + values->size;  // src: GUESS (medium)
            if (need > cap) {
                ScrapFunctor f(values);
                BSTArrayBase_SetAllocSize(&values->size, &f, cap, need, 4);
            }
            do {
                if (swap) {
                    cur[i] = _byteswap_ulong(cur[i]);
                }
                ScrapFunctor f(values);
                unsigned idx = BSTArrayBase_AddUninitialized(&values->size, &f, values->cap, 4);  // src: GUESS (medium)
                if (idx != 0xFFFFFFFFu)
                    ((unsigned*)values->data)[idx] = cur[i];
                ++i;
            } while (i < nVal);
        }
    } else if (ver >= 0x26) {
        unsigned long long total = file->actualChunkSize;  // src: GUESS (medium)
        unsigned n = total / 12;  // src: GUESS (medium) (size / 12-byte triples)
        ScrapBuf buf((unsigned)total);
        ReadTripleWordArray_eba40(file, buf.p, n);
        BSScrapArray_ReserveAdditional_eb9a0(resolved, n);
        if (n) {
            char* e = buf.p;  // src: GUESS (medium)
            unsigned long long k = n;  // src: GUESS (medium)
            do {
                unsigned long long v = 0;  // src: GUESS (medium)
                if (BSResource_FindResourceEntry(e, &v)) {
                    ScrapFunctor f(resolved);
                    unsigned idx = BSTArrayBase_AddUninitialized(&resolved->size, &f, resolved->cap, 8);  // src: GUESS (medium)
                    if (idx != 0xFFFFFFFFu)
                        ((unsigned long long*)resolved->data)[idx] = v;
                }
                e += 12;
                --k;
            } while (k);
        }
    }
}
