// name: hkArrayBase<short>::_insertAt  // src: FO4_PDB (?_insertAt@?$hkArrayBase@F@@QEAAXAEAVhkMemoryAllocator@@HPEBFH@Z, best candidate within its source file (tools: small pool), confidence: low: score 10.2, 7.6 above the next one)
// sub_140ad1fe0 -- forwards to sub_140ad2000(a,b,c,0,d,e) (4th arg zeroed, old 4th
// arg moved to the 5th stack/reg slot, old 5th arg to the 6th slot).
struct Opaque_140ad1fe0_a;

// Opaque_140ad1fc0_b: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ad1fc0_b;

// Opaque_140ad1fc0_c: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ad1fc0_c;

// Opaque_140ad1fc0_d: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ad1fc0_d;
extern "C" void hkArrayBase_short_spliceInto(void* a, Opaque_140ad1fc0_b* b, void* c, int z, void* d, unsigned int e);  // 140ad2000

extern "C" void sub_140ad1fe0(Opaque_140ad1fe0_a* a, Opaque_140ad1fc0_b* b, Opaque_140ad1fc0_c* c, Opaque_140ad1fc0_d* d, unsigned int e) {
    hkArrayBase_short_spliceInto(a, b, c, 0, d, e);
}
