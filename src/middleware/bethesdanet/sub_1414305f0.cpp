// name: bnet::SessionType::AccountScopeStringToEnum  // src: FO4_PDB (bnet::SessionType::AccountScopeStringToEnum, obj ?, string sim 0.78)
// Turns the name of what an account still has to do, or may do, into its number. An unknown name gives 0.
enum AccountScope : int {
    kUnknown = 0,
    kBasic = 1,
    kAnonymousAccount = 2,
    kLegalDocs = 3,
    kMfaRequired = 4,
    kMfa = 5,
    kHighSecurity = 6,
    kGracePeriod = 7,
    kDeviceVerification = 8,
    kSecurityQuestions = 9,
    kBillingDetails = 10,
    kParentalConsentRequired = 11,
};

extern "C" int bnet_StrICmp(const char* first, const char* second);  // 14128eb20: strcmp

extern "C" AccountScope sub_1414305f0(const char* name) {
    if (bnet_StrICmp(name, "basic") == 0)
        return kBasic;
    if (bnet_StrICmp(name, "anonymous-account") == 0)
        return kAnonymousAccount;
    if (bnet_StrICmp(name, "legal-docs") == 0)
        return kLegalDocs;
    if (bnet_StrICmp(name, "mfa-required") == 0)
        return kMfaRequired;
    if (bnet_StrICmp(name, "mfa") == 0)
        return kMfa;
    if (bnet_StrICmp(name, "high-security") == 0)
        return kHighSecurity;
    if (bnet_StrICmp(name, "grace-period") == 0)
        return kGracePeriod;
    if (bnet_StrICmp(name, "device-verification") == 0)
        return kDeviceVerification;
    if (bnet_StrICmp(name, "security-questions") == 0)
        return kSecurityQuestions;
    if (bnet_StrICmp(name, "billing-details") == 0)
        return kBillingDetails;
    if (bnet_StrICmp(name, "parental-consent-required") == 0)
        return kParentalConsentRequired;
    return kUnknown;
}
