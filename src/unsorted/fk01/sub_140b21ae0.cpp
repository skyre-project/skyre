// name: hkbCompiledExpressionSet::getFunctionArgumentCount  // src: LE_MAP (?getFunctionArgumentCount@hkbCompiledExpressionSet@@AAEHW4Operator@Token@1@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// Number of arguments a built-in function of the behavior expression language takes, or -1 for an operator that is not one.
// The operator names are not known; the numbers are hkbCompiledExpressionSet::Token::Operator values.
struct hkbCompiledExpressionSet;

extern "C" int sub_140b21ae0(hkbCompiledExpressionSet* /*self*/, int op /* src: GUESS (high) */) {
    switch (op) {
    case 1:
        return 0;
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 33:
    case 34:
    case 35:
    case 36:
    case 37:
    case 38:
    case 40:
        return 1;
    case 26:
    case 27:
    case 28:
    case 29:
    case 30:
    case 39:
        return 2;
    case 31:
    case 41:
    case 43:
        return 3;
    case 42:
        return 5;
    default:
        return -1;
    }
}
