// name: BGSAssociationType::GetAssociationLabel  // src: FO4_PDB (?GetAssociationLabel@BGSAssociationType@@QEBAPEBDW4MEMBER@1@W4SEX@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.6, 6.6 above the next one)
// sub_140389790: 2-column string-pointer lookup with fallback from column 1 to column 0.

extern "C" const char* sub_140389790(const char* const (*function /* src: GUESS (medium) */)[2], int a2, int form /* src: GUESS (medium) */) {
    const char* result = function[a2 + 2][form];
    if ((!result || !*result) && form == 1)
        return function[a2 + 2][0];
    return result;
}
