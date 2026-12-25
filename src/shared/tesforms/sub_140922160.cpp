// name: TESForm::CompareFormNames  // src: GUESS (confidence: medium) (resolves two form keys to names, then does a strcmp-style -1/0/1 compare)
// sub_140922160: compare two form-key strings (via sub_1401e5860/sub_1401e8460); returns -1, 0, or 1.
#include "types/TESForm.h"
struct TESForm;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860

// Case-sensitive string compare of the names of two form keys; -1 / 0 / 1 like strcmp.
extern "C" int sub_140922160(unsigned* lhsKey /* src: GUESS (medium) */, unsigned* rhsKey /* src: GUESS (medium) */) {
    const unsigned char* rhsName = (const unsigned char*)TESForm_GetFormByNumericID(*rhsKey)->GetFullName();  // src: GUESS (medium)
    const unsigned char* lhsName = (const unsigned char*)TESForm_GetFormByNumericID(*lhsKey)->GetFullName();  // src: GUESS (medium)
    long long nameDelta = (long long)rhsName - (long long)lhsName;  // src: GUESS (medium)
    unsigned char lhsChar;  // src: GUESS (medium)
    // One index walks lhs; rhs is reached as lhsName[nameDelta] so a single pointer advances both strings.
    while (1) {
        lhsChar = *lhsName;
        if (*lhsName != lhsName[nameDelta])
            break;
        ++lhsName;
        if (!lhsChar)
            return 0;
    }
    return lhsChar < lhsName[nameDelta] ? -1 : 1;
}
