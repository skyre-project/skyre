// name: ProcessStaticArrayTriple  // src: GUESS (confidence: low) (fetches triple via GetStaticArrayTriple, then forwards it with p to sub_140285f10)
// sub_1402827a0 -- r = sub_140285e20(p); tail-call sub_140285f10(r, p).
struct Opaque_1402827a0_triple;

// Opaque_1402827a0_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402827a0_p;
extern "C" void* GetStaticArrayTriple(void* p);  // 140285e20: GetStaticArrayTriple
extern "C" void sub_140285f10(void* r, void* p);

extern "C" void sub_1402827a0(Opaque_1402827a0_p* p) {
    Opaque_1402827a0_triple* triple = (Opaque_1402827a0_triple*)(GetStaticArrayTriple(p));  // src: GUESS (medium) return of GetStaticArrayTriple
    sub_140285f10(triple, p);
}
