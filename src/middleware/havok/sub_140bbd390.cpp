// name: hkaMirroredAnimation_MapTracksToBones  // src: GUESS (confidence: medium) (for each annotation track name finds the bone of that name and stores the pair in a map; createMirroredBinding calls it)
// sub_140bbd390 -- build index map: for each name in A find its index in B (case-sensitive compare), record via sub_140aa6a60
#include "types/hkaSkeleton.h"
#include "types/hkaAnimation.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_reserve(void* out, void* tag, int n);  // 140aa6d10
extern "C" void hkStringBuf_ctor_ad370(void* buf, void* a);  // 140aad370
extern "C" void hkStringBuf_add(void* buf, unsigned long long name);  // 140aadff0
extern "C" int hkString_strCmp(unsigned long long a, void* b);  // 140aa58f0
extern "C" void hkMapBase_insert_a6a60(void* out, void* tag, long long idx, long long pos);  // 140aa6a60
extern "C" char vtbl_1420bce08[];
extern "C" char* PTR_vftable_1420bce00;
struct Opaque_140bbd390_p3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140bbd390_out;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140bbd390(hkaSkeleton* a, hkaAnimation* b, Opaque_140bbd390_p3* src /* src: GUESS (medium) */, Opaque_140bbd390_out* out) {
    if (b != 0 && a != 0) {
        int nb = b->annotationTracks.size;
        hkMapBase_unsigned_long_long_unsigned_long_long_reserve(out, vtbl_1420bce08, a->bones.size);
        int i = 0;
        if (0 < a->bones.size) {
            long long off = 0;
            do {
                struct {
                    void* p;
                    int n;
                    unsigned cap;
                    char inplace[0x80]; /* hkStringBuf: sub_140aad370 points data at this+0x10 (inplace capacity 0x80); retail slot is 0x90 */
                } buf;
                hkStringBuf_ctor_ad370(&buf, src);
                hkStringBuf_add(&buf, *(unsigned long long*)(off + (long long)a->bones.data) & 0xfffffffffffffffeULL);
                int found = -1;
                int j = 0;
                long long k = 0;
                if (0 < (long long)nb) {
                    long long boff = 0;
                    do {
                        if (found != -1) goto hit;
                        if (hkString_strCmp(*(unsigned long long*)(boff + (long long)b->annotationTracks.data) & 0xfffffffffffffffeULL, buf.p) == 0) found = j;
                        j++;
                        k++;
                        boff += 0x18;
                    } while (k < nb);
                    if (found != -1) {
                    hit:
                        hkMapBase_insert_a6a60(out, vtbl_1420bce08, found, i);
                    }
                }
                buf.n = 0;
                if (-1 < (int)buf.cap)
                    (*(void (**)(void*, void*, unsigned))(PTR_vftable_1420bce00 + 0x20))(&PTR_vftable_1420bce00, buf.p, buf.cap & 0x3fffffff);
                i++;
                off += 0x10;
            } while (i < a->bones.size);
        }
    }
}
