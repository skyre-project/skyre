// name: bnet::OwnedPointer::~OwnedPointer_1412dc580  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls optional callback self[1] with self[0], then nulls self[0]; returns callback result (or null).
extern "C" void* sub_1412dc580(void** self /* src: GUESS (medium) */) {
    try {
        void* fn = self[1];
        if (fn) {
            void* r = ((void* (*)(void*))fn)(self[0]);
            self[0] = 0;
            return r;
        }
        self[0] = 0;
        return fn;
    } catch (...) {
        throw;
    }
}
