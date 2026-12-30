// name: bnet_std::CaptureFunctional  // src: GUESS (confidence: low) (the constructor it calls is bnet_std::Functional; this builds one from a capture of the object's references, text and callable)
// sub_141394b30: copies the two references, the text and the callable of this object into a local capture, builds a Functional from that capture with the given buffer and room, moves the owned result into out, and destroys the capture.

#include <intrin.h>

namespace {

// Struct_141394b30_ref: a shared or weak reference as (object, control block); src: SHAPE (class not known)
struct Struct_141394b30_ref {
    void* object;                       // 00
    void* control;                      // 08
};
static_assert(sizeof(Struct_141394b30_ref) == 0x10, "Struct_141394b30_ref layout");

// Struct_141394b30_text: a string object, zeroed and then appended to; src: SHAPE (class not known)
struct Struct_141394b30_text {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_141394b30_text) == 0x20, "Struct_141394b30_text layout");

// Struct_141394b30_callable: an object with a vtable; slot 3 (offset 0x18) writes 16 bytes to the buffer it is given; src: SHAPE (class not known)
struct Struct_141394b30_callable {
    void** vtbl;  // 00
};

// Struct_141394b30_source: the fields this function reads of its object (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_141394b30_source {
    unsigned char _pad_0[0x8];
    void* sourceObject;                 // 08  first reference, object
    void* sourceControl;                // 10  first reference, control block (use count at +8)
    void* weakObject;                   // 18  second reference, object
    void* weakControl;                  // 20  second reference, control block (weak count at +C)
    const char* text;                   // 28
    unsigned char _pad_30[0x8];
    const char* textOwner;                // 38  when this equals text, the text is the inline copy
    unsigned long long textLength;        // 40
    unsigned char inlineText[0x28];       // 48
    void* unk70;                          // 70
    void* unk78;                          // 78
    void* unk80;                          // 80
    Struct_141394b30_callable* callable;  // 88
};
static_assert(sizeof(Struct_141394b30_source) == 0x90, "Struct_141394b30_source layout");

// Struct_141394b30_captured: the capture the Functional is built from; src: SHAPE (class not known)
struct Struct_141394b30_captured {
    Struct_141394b30_ref source;        // 00
    Struct_141394b30_ref weak;          // 10
    Struct_141394b30_text text;         // 20
    unsigned char inlineText;                // 40  src: GUESS (medium)
    unsigned char _pad_41[0x27];
    void* unk68;                        // 68
    void* unk70;                        // 70
    void* unk78;                        // 78
    unsigned char callableOut[0x10];    // 80  written by the callable's slot 3
};
static_assert(sizeof(Struct_141394b30_captured) == 0x90, "Struct_141394b30_captured layout");

// Struct_141394b30_owned: an owned pointer, the object and its deleter; src: SHAPE (class not known)
struct Struct_141394b30_owned {
    void* ptr;                          // 00
    void (*deleter)(void*);             // 08  called with ptr; null when the pointer is empty
};
static_assert(sizeof(Struct_141394b30_owned) == 0x10, "Struct_141394b30_owned layout");

// AddRef: adds one to the counter at the given offset of a control block when there is one; returns the block
__forceinline void* AddRef(void* control, unsigned long long offset) {
    if (control)
        _InterlockedIncrement((volatile long*)((char*)control + offset));
    return control;
}

}  // namespace

extern "C" void FixedString_39_Append(Struct_141394b30_text* self /* src: GUESS (high) */, const char* text /* src: GUESS (high) */, unsigned long long length /* src: GUESS (high) */);  // 141270740
extern "C" Struct_141394b30_owned* bnet_std_Functional_ctor_8c180(Struct_141394b30_owned* self /* src: GUESS (high) */, Struct_141394b30_captured* captured /* src: GUESS (high) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */);  // 14138c180
extern "C" void sub_141391400(void* p /* src: GUESS (high) */);

extern "C" Struct_141394b30_owned* sub_141394b30(Struct_141394b30_source* source /* src: GUESS (high) */, Struct_141394b30_owned* out /* src: GUESS (high) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Struct_141394b30_captured captured;

    // first reference: one more shared use, then the object and control block
    captured.source.object = nullptr;
    captured.source.control = nullptr;
    void* sourceControl = AddRef(source->sourceControl, 0x8);
    captured.source.object = source->sourceObject;
    captured.source.control = sourceControl;

    // second reference: one more weak count, then the object and control block
    captured.weak.object = nullptr;
    captured.weak.control = nullptr;
    void* weakControl = AddRef(source->weakControl, 0xC);
    captured.weak.object = source->weakObject;
    captured.weak.control = weakControl;

    // the text; when the source's text pointer is its own inline copy, use the inline copy
    captured.text.unk00 = 0;
    captured.text.unk10 = 0;
    captured.text.unk18 = 0;
    captured.inlineText = 0;
    captured.text.unk08 = 0;
    const char* text = source->text;
    if (source->textOwner == text)
        text = (const char*)source->inlineText;
    FixedString_39_Append(&captured.text, text, source->textLength);

    // three words of the source, copied as they are
    captured.unk68 = source->unk70;
    captured.unk70 = source->unk78;
    captured.unk78 = source->unk80;

    // the callable writes its 16-byte result into the capture
    ((void (*)(Struct_141394b30_callable*, void*))source->callable->vtbl[3])(source->callable, captured.callableOut);

    // build the Functional into a temporary owned pointer, then move it into out
    Struct_141394b30_owned made;
    Struct_141394b30_owned* result = bnet_std_Functional_ctor_8c180(&made, &captured, buffer, room);
    out->ptr = result->ptr;
    out->deleter = result->deleter;
    result->ptr = nullptr;
    result->deleter = nullptr;

    // the temporary is empty now; release whatever it still holds
    if (made.deleter)
        made.deleter(made.ptr);
    made.ptr = nullptr;

    sub_141391400(&captured);
    return out;
}
