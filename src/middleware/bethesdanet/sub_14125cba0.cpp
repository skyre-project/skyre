// name: ParseLegalDocumentType  // src: GUESS (confidence: medium) (maps the document type names of the service to an index)
// Turns the service's name for a kind of legal document into its number; anything unknown is 5.
#include <string.h>

namespace {
enum LegalDocumentType { kTermsOfService,
                         kCodeOfConduct,
                         kPrivacyPolicy,
                         kLicenseAgreement,
                         kBeta,
                         kUnknownDocument };

// in the order of the enumeration
const char* const kTypeNames[] = {"ToS", "CoC", "PP", "EULA", "BETA"};
}

extern "C" int sub_14125cba0(void* /*converter*/, const char* name) {
    if (!name || !*name)
        return kUnknownDocument;
    int type = kTermsOfService;
    for (const char* typeName : kTypeNames) {
        if (_stricmp(name, typeName) == 0)
            break;
        ++type;
    }
    return type;
}
