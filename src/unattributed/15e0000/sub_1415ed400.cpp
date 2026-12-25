// name: FormatByteCountScaled  // src: GUESS (confidence: medium) (converts byte count to kb/mb/gb/tb by power-of-two scaling, then forwards to a formatter)
// sub_1415ed400: formats a byte count into kb/mb/gb/tb float scalings and forwards to sub_1415ec8c0
// sub_1415ec8c0 is MemoryStats_FormatSize (known name, comment only)

// Opaque_1415ed400_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ed400_out;
extern "C" void MemoryStats_FormatSize(void* out, float kb, float mb, float gb, float tb, unsigned bytes);  // 1415ec8c0

extern "C" void sub_1415ed400(Opaque_1415ed400_out* out /* src: GUESS (medium) */, unsigned bytes) {
    float kb = (float)bytes * 0.0009765625f;  // src: GUESS (high) (2^-10 scale)
    float mb = (float)bytes * 9.5367431640625e-07f;  // src: GUESS (high) (2^-20 scale)
    float gb = (float)bytes * 9.31322574615478515625e-10f;  // src: GUESS (high) (2^-30 scale)
    float tb = (float)((double)bytes * 9.094947017729282e-13);  // src: GUESS (high) (2^-40 scale)
    MemoryStats_FormatSize(out, kb, mb, gb, tb, bytes);
}
