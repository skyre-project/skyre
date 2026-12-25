// name: `anonymous namespace'::TopicClearSayOncesFunctor  // src: FO4_PDB (order: between 140382a30 and 140384aa0; same size, bytes alike, no other candidate close; FO4 size 24, here 24)
// sub_140382b00: if (a1) sub_1403f2e60(a1); return 1;

// Opaque_140382b00_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140382b00_obj;
extern "C" void sub_1403f2e60(void* a);

extern "C" long long sub_140382b00(Opaque_140382b00_obj* obj /* src: GUESS (low) */) {
    if (obj)
        sub_1403f2e60(obj);
    return 1;
}
