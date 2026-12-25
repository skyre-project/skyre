// name: BGSLocalizedString::BGSLocalizedString  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BGSLocalizedString::BGSLocalizedString: copies the empty string; constructors of forms call it on their TESFullName text; stands before BGSLocalizedString::QLength in the exe)
// sub_14020d030 -- wrapper ctor/init: sub_140eb1040(self, sub_14017eed0()); return self.
struct Opaque_14020d030_self;

// Opaque_14020d030_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14020d030_value;
extern "C" void* InputEvent_QUserEvent_7eed0();  // 14017eed0
extern "C" void* BSFixedString_ctor_b1040(void*, void*);  // 140eb1040

extern "C" void* sub_14020d030(Opaque_14020d030_self* self) {
    Opaque_14020d030_value* value = (Opaque_14020d030_value*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low) result of sub_14017eed0 passed on to init
    BSFixedString_ctor_b1040(self, value);
    return self;
}
