// name: bnet::GetLanguageTag  // src: GUESS (confidence: high) (Maps language enum ID (0..16) to its locale string literal)
// Maps language enum ID (0..16) to its locale string literal.
extern "C" const char* sub_141302600(int language /* src: GUESS (high) */) {
    switch (language) {
    case 0: return "en";
    case 1: return "en-GB";
    case 2: return "fr";
    case 3: return "fr-CA";
    case 4: return "de";
    case 5: return "it";
    case 6: return "es";
    case 7: return "es-419";
    case 8: return "pt";
    case 9: return "pt-BR";
    case 10: return "zh-CN";
    case 11: return "zh-TW";
    case 12: return "ja";
    case 13: return "ko";
    case 14: return "pl";
    case 15: return "ru";
    case 16: return "tr";
    default: return "(null)";
    }
}
