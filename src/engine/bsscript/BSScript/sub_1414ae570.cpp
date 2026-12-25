// name: BSScript_FreeScrapAllocation  // src: GUESS (confidence: medium) (reads heap pointer at obj-8 and forwards to ScrapHeap::Deallocate, null-guarded)
// sub_1414ae570: if (a1) sub_140cdfc60(*(heap*)(a1 - 8), a1 - 8)
struct ScrapHeap;
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap /* src: GUESS (medium) */, void* p /* src: GUESS (medium) */);  // 140cdfc60

// Frees an allocation; the heap pointer is stored 8 bytes before the object.
extern "C" void sub_1414ae570(char* obj /* src: GUESS (medium) */) {
    if (obj) {
        try {
            ScrapHeap_Deallocate((ScrapHeap*)*(char**)(obj - 8), obj - 8);
        } catch (...) {
            throw;
        }
    }
}
