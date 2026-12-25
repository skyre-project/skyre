// name: ProcessStaticArrayTriple  // src: GUESS (confidence: low) (forwards static array to GetStaticArrayTriple, then passes triple and array to sub_1402861e0; no oth)
// sub_1402827d0 -- tail forwarder: sub_1402861e0(sub_140285e20(p), p).
struct Opaque_1402827d0_arrayTriple;

// Opaque_1402827d0_staticArr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402827d0_staticArr;
extern "C" void* GetStaticArrayTriple(void* p);  // 140285e20
extern "C" void BSTEventSource_RemoveEventSink_861e0(void* r, Opaque_1402827d0_staticArr* p);  // 1402861e0

extern "C" void sub_1402827d0(Opaque_1402827d0_staticArr* staticArr /* src: GUESS (low) */) {
    Opaque_1402827d0_arrayTriple* arrayTriple = (Opaque_1402827d0_arrayTriple*)(GetStaticArrayTriple(staticArr));  // src: GUESS (medium)
    BSTEventSource_RemoveEventSink_861e0(arrayTriple, staticArr);
}
