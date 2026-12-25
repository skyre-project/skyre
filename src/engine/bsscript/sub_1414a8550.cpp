// name: BSScript::ReleaseBlock  // src: GUESS (confidence: low) (wraps ScrapHeap::Deallocate)
// Null-checked release of the heap block header at p-8 via sub_140cdfc60.
struct ScrapHeap;

// Opaque_1414a8550_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414a8550_block;
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);  // 140cdfc60

extern "C" void sub_1414a8550(Opaque_1414a8550_block* block /* src: GUESS (medium) */) {
    if (block) {
        try {
            ScrapHeap_Deallocate((ScrapHeap*)*(char**)((char*)block - 8), (char*)block - 8);
        } catch (...) {
            throw;
        }
    }
}
