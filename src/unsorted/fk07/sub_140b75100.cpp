// name: hkpStiffSpringConstraintData::isValid  // src: LE_MAP (?isValid@hkpStiffSpringConstraintData@@UBE?AVhkBool@@XZ, matched by vtable slot 0xa of hkpStiffSpringConstraintData)
// Checks if the float at +0x54 is negative, storing the boolean result in *out and returning out.
extern "C" bool* sub_140b75100(const float* self, bool* out) {  // src: GUESS (confidence: low) (read off the code: self -> const float*)
    *out = self[21] < 0.0f;
    return out;
}
