// name: BSPlatform::GetErrorDescription  // src: GUESS (confidence: high) (Bethesda.net error code description lookup and lazy scatter-table initialization)
// sub_1412b6070: Bethesda.net error code description lookup and lazy scatter-table initialization
#include <stdint.h>
#include <string.h>
#include "global_names.h"

namespace {
// Struct_1412b6070_DAT_143354438: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412b6070_DAT_143354438 {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int unk0C;                 // 0C
    void* sentinel;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x1800];
    unsigned long long entries;  // 1818  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b6070_DAT_143354438) == 0x1820, "Struct_1412b6070_DAT_143354438 layout");
}

namespace {
// Struct_1412b6070_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b6070_base {
    int successCode;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* successText;                        // 08  src: GUESS (medium)
    int inProgressCode;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    char* inProgressText;                        // 18  src: GUESS (medium)
    int invalidRequestIdCode;                          // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    char* invalidRequestIdText;                        // 28  src: GUESS (medium)
    int invalidArgumentCode;                          // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
    char* invalidArgumentText;                        // 38  src: GUESS (medium)
    int unknownErrorCode;                          // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    char* unknownErrorText;                        // 48  src: GUESS (medium)
    int notEnabledCode;                          // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
    char* notEnabledText;                        // 58  src: GUESS (medium)
    int notInitializedCode;                          // 60  src: GUESS (medium)
    unsigned char _pad_64[0x4];
    char* notInitializedText;                        // 68  src: GUESS (medium)
    int notLoggedInCode;                          // 70  src: GUESS (medium)
    unsigned char _pad_74[0x4];
    char* notLoggedInText;                        // 78  src: GUESS (medium)
    int notLoggedInSecondCode;                          // 80  src: GUESS (medium)
    unsigned char _pad_84[0x4];
    char* notLoggedInSecondText;                        // 88  src: GUESS (medium)
    int notLoggedInThirdCode;                          // 90  src: GUESS (medium)
    unsigned char _pad_94[0x4];
    char* notLoggedInThirdText;                        // 98  src: GUESS (medium)
    int notSupportedCode;                          // A0  src: GUESS (medium)
    unsigned char _pad_A4[0x4];
    char* notSupportedText;                        // A8  src: GUESS (medium)
    int friendshipCreatedCode;                          // B0  src: GUESS (medium)
    unsigned char _pad_B4[0x4];
    char* friendshipCreatedText;                        // B8  src: GUESS (medium)
    int friendRequestFailedCode;                          // C0  src: GUESS (medium)
    unsigned char _pad_C4[0x4];
    char* friendRequestFailedText;                        // C8  src: GUESS (medium)
    int friendResponseFailedCode;                          // D0  src: GUESS (medium)
    unsigned char _pad_D4[0x4];
    char* friendResponseFailedText;                        // D8  src: GUESS (medium)
    int friendCancelFailedCode;                          // E0  src: GUESS (medium)
    unsigned char _pad_E4[0x4];
    char* friendCancelFailedText;                        // E8  src: GUESS (medium)
    int unfriendFailedCode;                          // F0  src: GUESS (medium)
    unsigned char _pad_F4[0x4];
    char* unfriendFailedText;                        // F8  src: GUESS (medium)
    int blockFailedCode;                         // 100  src: GUESS (medium)
    unsigned char _pad_104[0x4];
    char* blockFailedText;                       // 108  src: GUESS (medium)
    int unblockFailedCode;                         // 110  src: GUESS (medium)
    unsigned char _pad_114[0x4];
    char* unblockFailedText;                       // 118  src: GUESS (medium)
    int consumeFailedCode;                         // 120  src: GUESS (medium)
    unsigned char _pad_124[0x4];
    char* consumeFailedText;                       // 128  src: GUESS (medium)
    int rollbackConsumeFailedCode;                         // 130  src: GUESS (medium)
    unsigned char _pad_134[0x4];
    char* rollbackConsumeFailedText;                       // 138  src: GUESS (medium)
    int entitlementDeleteCode;                         // 140  src: GUESS (medium)
    unsigned char _pad_144[0x4];
    char* entitlementDeleteText;                       // 148  src: GUESS (medium)
    int fileAlreadyExistsCode;                         // 150  src: GUESS (medium)
    unsigned char _pad_154[0x4];
    char* fileAlreadyExistsText;                       // 158  src: GUESS (medium)
    int noValidPricesCode;                         // 160  src: GUESS (medium)
    unsigned char _pad_164[0x4];
    char* noValidPricesText;                       // 168  src: GUESS (medium)
    int storeNotAvailableCode;                         // 170  src: GUESS (medium)
    unsigned char _pad_174[0x4];
    char* storeNotAvailableText;                       // 178  src: GUESS (medium)
    int fileOpenFailureCode;                         // 180  src: GUESS (medium)
    unsigned char _pad_184[0x4];
    char* fileOpenFailureText;                       // 188  src: GUESS (medium)
    int fileCreateFailureCode;                         // 190  src: GUESS (medium)
    unsigned char _pad_194[0x4];
    char* fileCreateFailureText;                       // 198  src: GUESS (medium)
    int storageWriteFailureCode;                         // 1A0  src: GUESS (medium)
    unsigned char _pad_1A4[0x4];
    char* storageWriteFailureText;                       // 1A8  src: GUESS (medium)
    int bufferAllocFailureCode;                         // 1B0  src: GUESS (medium)
    unsigned char _pad_1B4[0x4];
    char* bufferAllocFailureText;                       // 1B8  src: GUESS (medium)
    int unsupportedOnDraftsCode;                         // 1C0  src: GUESS (medium)
    unsigned char _pad_1C4[0x4];
    char* unsupportedOnDraftsText;                       // 1C8  src: GUESS (medium)
    int unexpectedErrorCode;                         // 1D0  src: GUESS (medium)
    unsigned char _pad_1D4[0x4];
    char* unexpectedErrorText;                       // 1D8  src: GUESS (medium)
    int clientArgumentCode;                         // 1E0  src: GUESS (medium)
    unsigned char _pad_1E4[0x4];
    char* clientArgumentText;                       // 1E8  src: GUESS (medium)
    int internalErrorCode;                         // 1F0  src: GUESS (medium)
    unsigned char _pad_1F4[0x4];
    char* internalErrorText;                       // 1F8  src: GUESS (medium)
    int outOfMemoryCode;                         // 200  src: GUESS (medium)
    unsigned char _pad_204[0x4];
    char* outOfMemoryText;                       // 208  src: GUESS (medium)
    int missingKeyCode;                         // 210  src: GUESS (medium)
    unsigned char _pad_214[0x4];
    char* missingKeyText;                       // 218  src: GUESS (medium)
    int notImplementedCode;                         // 220  src: GUESS (medium)
    unsigned char _pad_224[0x4];
    char* notImplementedText;                       // 228  src: GUESS (medium)
    int notRunningCode;                         // 230  src: GUESS (medium)
    unsigned char _pad_234[0x4];
    char* notRunningText;                       // 238  src: GUESS (medium)
    int responseParseErrorCode;                         // 240  src: GUESS (medium)
    unsigned char _pad_244[0x4];
    char* responseParseErrorText;                       // 248  src: GUESS (medium)
    int dataNotFoundCode;                         // 250  src: GUESS (medium)
    unsigned char _pad_254[0x4];
    char* dataNotFoundText;                       // 258  src: GUESS (medium)
    int dataInconsistencyCode;                         // 260  src: GUESS (medium)
    unsigned char _pad_264[0x4];
    char* dataInconsistencyText;                       // 268  src: GUESS (medium)
    int fileNotFoundCode;                         // 270  src: GUESS (medium)
    unsigned char _pad_274[0x4];
    char* fileNotFoundText;                       // 278  src: GUESS (medium)
    int fileReadErrorCode;                         // 280  src: GUESS (medium)
    unsigned char _pad_284[0x4];
    char* fileReadErrorText;                       // 288  src: GUESS (medium)
    int invalidUrlCode;                         // 290  src: GUESS (medium)
    unsigned char _pad_294[0x4];
    char* invalidUrlText;                       // 298  src: GUESS (medium)
    int invalidRequestCode;                         // 2A0  src: GUESS (medium)
    unsigned char _pad_2A4[0x4];
    char* invalidRequestText;                       // 2A8  src: GUESS (medium)
    int invalidHeaderCode;                         // 2B0  src: GUESS (medium)
    unsigned char _pad_2B4[0x4];
    char* invalidHeaderText;                       // 2B8  src: GUESS (medium)
    int configurationErrorCode;                         // 2C0  src: GUESS (medium)
    unsigned char _pad_2C4[0x4];
    char* configurationErrorText;                       // 2C8  src: GUESS (medium)
    int internalServiceErrorCode;                         // 2D0  src: GUESS (medium)
    unsigned char _pad_2D4[0x4];
    char* internalServiceErrorText;                       // 2D8  src: GUESS (medium)
    int requestedDataNotFoundCode;                         // 2E0  src: GUESS (medium)
    unsigned char _pad_2E4[0x4];
    char* requestedDataNotFoundText;                       // 2E8  src: GUESS (medium)
    int connectionLostCode;                         // 2F0  src: GUESS (medium)
    unsigned char _pad_2F4[0x4];
    char* connectionLostText;                       // 2F8  src: GUESS (medium)
    int terminatedInProgressCode;                         // 300  src: GUESS (medium)
    unsigned char _pad_304[0x4];
    char* terminatedInProgressText;                       // 308  src: GUESS (medium)
    int cannotConnectCode;                         // 310  src: GUESS (medium)
    unsigned char _pad_314[0x4];
    char* cannotConnectText;                       // 318  src: GUESS (medium)
    int timeoutCode;                         // 320  src: GUESS (medium)
    unsigned char _pad_324[0x4];
    char* timeoutText;                       // 328  src: GUESS (medium)
    int dnsErrorCode;                         // 330  src: GUESS (medium)
    unsigned char _pad_334[0x4];
    char* dnsErrorText;                       // 338  src: GUESS (medium)
    int cancelledCode;                         // 340  src: GUESS (medium)
    unsigned char _pad_344[0x4];
    char* cancelledText;                       // 348  src: GUESS (medium)
    int serviceRateLimitCode;                         // 350  src: GUESS (medium)
    unsigned char _pad_354[0x4];
    char* serviceRateLimitText;                       // 358  src: GUESS (medium)
    int serviceMaintenanceCode;                         // 360  src: GUESS (medium)
    unsigned char _pad_364[0x4];
    char* serviceMaintenanceText;                       // 368  src: GUESS (medium)
    int transportNotReadyCode;                         // 370  src: GUESS (medium)
    unsigned char _pad_374[0x4];
    char* transportNotReadyText;                       // 378  src: GUESS (medium)
    int transportFailureCode;                         // 380  src: GUESS (medium)
    unsigned char _pad_384[0x4];
    char* transportFailureText;                       // 388  src: GUESS (medium)
    int certificateErrorCode;                         // 390  src: GUESS (medium)
    unsigned char _pad_394[0x4];
    char* certificateErrorText;                       // 398  src: GUESS (medium)
    int webSocketFailureCode;                         // 3A0  src: GUESS (medium)
    unsigned char _pad_3A4[0x4];
    char* webSocketFailureText;                       // 3A8  src: GUESS (medium)
    int webSocketClosedCode;                         // 3B0  src: GUESS (medium)
    unsigned char _pad_3B4[0x4];
    char* webSocketClosedText;                       // 3B8  src: GUESS (medium)
    int socketUnsupportedCode;                         // 3C0  src: GUESS (medium)
    unsigned char _pad_3C4[0x4];
    char* socketUnsupportedText;                       // 3C8  src: GUESS (medium)
    int transferSizeErrorCode;                         // 3D0  src: GUESS (medium)
    unsigned char _pad_3D4[0x4];
    char* transferSizeErrorText;                       // 3D8  src: GUESS (medium)
    int illegalTransferCode;                         // 3E0  src: GUESS (medium)
    unsigned char _pad_3E4[0x4];
    char* illegalTransferText;                       // 3E8  src: GUESS (medium)
    int serviceUnavailableCode;                         // 3F0  src: GUESS (medium)
    unsigned char _pad_3F4[0x4];
    char* serviceUnavailableText;                       // 3F8  src: GUESS (medium)
    int profanityDetectedCode;                         // 400  src: GUESS (medium)
    unsigned char _pad_404[0x4];
    char* profanityDetectedText;                       // 408  src: GUESS (medium)
    int badRequestCode;                         // 410  src: GUESS (medium)
    unsigned char _pad_414[0x4];
    char* badRequestText;                       // 418  src: GUESS (medium)
    int notAuthorizedCode;                         // 420  src: GUESS (medium)
    unsigned char _pad_424[0x4];
    char* notAuthorizedText;                       // 428  src: GUESS (medium)
    int accessForbiddenCode;                         // 430  src: GUESS (medium)
    unsigned char _pad_434[0x4];
    char* accessForbiddenText;                       // 438  src: GUESS (medium)
    int httpDataNotFoundCode;                         // 440  src: GUESS (medium)
    unsigned char _pad_444[0x4];
    char* httpDataNotFoundText;                       // 448  src: GUESS (medium)
    int methodNotAllowedCode;                         // 450  src: GUESS (medium)
    unsigned char _pad_454[0x4];
    char* methodNotAllowedText;                       // 458  src: GUESS (medium)
    int notAcceptableCode;                         // 460  src: GUESS (medium)
    unsigned char _pad_464[0x4];
    char* notAcceptableText;                       // 468  src: GUESS (medium)
    int proxyAuthRequiredCode;                         // 470  src: GUESS (medium)
    unsigned char _pad_474[0x4];
    char* proxyAuthRequiredText;                       // 478  src: GUESS (medium)
    int requestTimeoutCode;                         // 480  src: GUESS (medium)
    unsigned char _pad_484[0x4];
    char* requestTimeoutText;                       // 488  src: GUESS (medium)
    int resourceConflictCode;                         // 490  src: GUESS (medium)
    unsigned char _pad_494[0x4];
    char* resourceConflictText;                       // 498  src: GUESS (medium)
    int tooManyRequestsCode;                         // 4A0  src: GUESS (medium)
    unsigned char _pad_4A4[0x4];
    char* tooManyRequestsText;                       // 4A8  src: GUESS (medium)
    int headerTooLargeCode;                         // 4B0  src: GUESS (medium)
    unsigned char _pad_4B4[0x4];
    char* headerTooLargeText;                       // 4B8  src: GUESS (medium)
    int clientErrorCode;                         // 4C0  src: GUESS (medium)
    unsigned char _pad_4C4[0x4];
    char* clientErrorText;                       // 4C8  src: GUESS (medium)
    int internalServerErrorCode;                         // 4D0  src: GUESS (medium)
    unsigned char _pad_4D4[0x4];
    char* internalServerErrorText;                       // 4D8  src: GUESS (medium)
    int httpNotImplementedCode;                         // 4E0  src: GUESS (medium)
    unsigned char _pad_4E4[0x4];
    char* httpNotImplementedText;                       // 4E8  src: GUESS (medium)
    int badGatewayCode;                         // 4F0  src: GUESS (medium)
    unsigned char _pad_4F4[0x4];
    char* badGatewayText;                       // 4F8  src: GUESS (medium)
    int httpUnavailableCode;                         // 500  src: GUESS (medium)
    unsigned char _pad_504[0x4];
    char* httpUnavailableText;                       // 508  src: GUESS (medium)
    int gatewayTimeoutCode;                         // 510  src: GUESS (medium)
    unsigned char _pad_514[0x4];
    char* gatewayTimeoutText;                       // 518  src: GUESS (medium)
    int networkTimeoutCode;                         // 520  src: GUESS (medium)
    unsigned char _pad_524[0x4];
    char* networkTimeoutText;                       // 528  src: GUESS (medium)
    int serverErrorCode;                         // 530  src: GUESS (medium)
    unsigned char _pad_534[0x4];
    char* serverErrorText;                       // 538  src: GUESS (medium)
    int heartbeatFailureCode;                         // 540  src: GUESS (medium)
    unsigned char _pad_544[0x4];
    char* heartbeatFailureText;                       // 548  src: GUESS (medium)
    int playerNotInitializedCode;                         // 550  src: GUESS (medium)
    unsigned char _pad_554[0x4];
    char* playerNotInitializedText;                       // 558  src: GUESS (medium)
    int playerNotLoggedInCode;                         // 560  src: GUESS (medium)
    unsigned char _pad_564[0x4];
    char* playerNotLoggedInText;                       // 568  src: GUESS (medium)
    int loginExpiredCode;                         // 570  src: GUESS (medium)
    unsigned char _pad_574[0x4];
    char* loginExpiredText;                       // 578  src: GUESS (medium)
    int alreadyLoggedInCode;                         // 580  src: GUESS (medium)
    unsigned char _pad_584[0x4];
    char* alreadyLoggedInText;                       // 588  src: GUESS (medium)
    int invalidCredentialsCode;                         // 590  src: GUESS (medium)
    unsigned char _pad_594[0x4];
    char* invalidCredentialsText;                       // 598  src: GUESS (medium)
    int legalRequiredCode;                         // 5A0  src: GUESS (medium)
    unsigned char _pad_5A4[0x4];
    char* legalRequiredText;                       // 5A8  src: GUESS (medium)
    int globallyBannedCode;                         // 5B0  src: GUESS (medium)
    unsigned char _pad_5B4[0x4];
    char* globallyBannedText;                       // 5B8  src: GUESS (medium)
    int productBannedCode;                         // 5C0  src: GUESS (medium)
    unsigned char _pad_5C4[0x4];
    char* productBannedText;                       // 5C8  src: GUESS (medium)
    int timedBanCode;                         // 5D0  src: GUESS (medium)
    unsigned char _pad_5D4[0x4];
    char* timedBanText;                       // 5D8  src: GUESS (medium)
    int accountNotLinkedCode;                         // 5E0  src: GUESS (medium)
    unsigned char _pad_5E4[0x4];
    char* accountNotLinkedText;                       // 5E8  src: GUESS (medium)
    int accountAlreadyExistsCode;                         // 5F0  src: GUESS (medium)
    unsigned char _pad_5F4[0x4];
    char* accountAlreadyExistsText;                       // 5F8  src: GUESS (medium)
    int accountAlreadyLinkedCode;                         // 600  src: GUESS (medium)
    unsigned char _pad_604[0x4];
    char* accountAlreadyLinkedText;                       // 608  src: GUESS (medium)
    int userNameTakenCode;                         // 610  src: GUESS (medium)
    unsigned char _pad_614[0x4];
    char* userNameTakenText;                       // 618  src: GUESS (medium)
    int emailTakenCode;                         // 620  src: GUESS (medium)
    unsigned char _pad_624[0x4];
    char* emailTakenText;                       // 628  src: GUESS (medium)
    int invalidCharactersCode;                         // 630  src: GUESS (medium)
    unsigned char _pad_634[0x4];
    char* invalidCharactersText;                       // 638  src: GUESS (medium)
    int invalidUserNameCode;                         // 640  src: GUESS (medium)
    unsigned char _pad_644[0x4];
    char* invalidUserNameText;                       // 648  src: GUESS (medium)
    int invalidEmailCode;                         // 650  src: GUESS (medium)
    unsigned char _pad_654[0x4];
    char* invalidEmailText;                       // 658  src: GUESS (medium)
    int invalidLegalIdsCode;                         // 660  src: GUESS (medium)
    unsigned char _pad_664[0x4];
    char* invalidLegalIdsText;                       // 668  src: GUESS (medium)
    int displayNameTakenCode;                         // 670  src: GUESS (medium)
    unsigned char _pad_674[0x4];
    char* displayNameTakenText;                       // 678  src: GUESS (medium)
    int resendFailureCode;                         // 680  src: GUESS (medium)
    unsigned char _pad_684[0x4];
    char* resendFailureText;                       // 688  src: GUESS (medium)
    int invalidSessionCode;                         // 690  src: GUESS (medium)
    unsigned char _pad_694[0x4];
    char* invalidSessionText;                       // 698  src: GUESS (medium)
    int invalidTokenCode;                         // 6A0  src: GUESS (medium)
    unsigned char _pad_6A4[0x4];
    char* invalidTokenText;                       // 6A8  src: GUESS (medium)
    int mfaRequiredCode;                         // 6B0  src: GUESS (medium)
    unsigned char _pad_6B4[0x4];
    char* mfaRequiredText;                       // 6B8  src: GUESS (medium)
    int validLinkConflictCode;                         // 6C0  src: GUESS (medium)
    unsigned char _pad_6C4[0x4];
    char* validLinkConflictText;                       // 6C8  src: GUESS (medium)
    int invalidLinkConflictCode;                         // 6D0  src: GUESS (medium)
    unsigned char _pad_6D4[0x4];
    char* invalidLinkConflictText;                       // 6D8  src: GUESS (medium)
    int deviceBlockedCode;                         // 6E0  src: GUESS (medium)
    unsigned char _pad_6E4[0x4];
    char* deviceBlockedText;                       // 6E8  src: GUESS (medium)
    int parentalConsentCode;                         // 6F0  src: GUESS (medium)
    unsigned char _pad_6F4[0x4];
    char* parentalConsentText;                       // 6F8  src: GUESS (medium)
    int loggedParentalConsentCode;                         // 700  src: GUESS (medium)
    unsigned char _pad_704[0x4];
    char* loggedParentalConsentText;                       // 708  src: GUESS (medium)
    int batchFailureCode;                         // 710  src: GUESS (medium)
    unsigned char _pad_714[0x4];
    char* batchFailureText;                       // 718  src: GUESS (medium)
    int nonFriendsNotAllowedCode;                         // 720  src: GUESS (medium)
    unsigned char _pad_724[0x4];
    char* nonFriendsNotAllowedText;                       // 728  src: GUESS (medium)
    int alreadyFriendCode;                         // 730  src: GUESS (medium)
    unsigned char _pad_734[0x4];
    char* alreadyFriendText;                       // 738  src: GUESS (medium)
    int privacyRestrictionCode;                         // 740  src: GUESS (medium)
    unsigned char _pad_744[0x4];
    char* privacyRestrictionText;                       // 748  src: GUESS (medium)
    int friendsLimitCode;                         // 750  src: GUESS (medium)
    unsigned char _pad_754[0x4];
    char* friendsLimitText;                       // 758  src: GUESS (medium)
    int searchTermTooShortCode;                         // 760  src: GUESS (medium)
    unsigned char _pad_764[0x4];
    char* searchTermTooShortText;                       // 768  src: GUESS (medium)
    int concurrentChangeCode;                         // 770  src: GUESS (medium)
    unsigned char _pad_774[0x4];
    char* concurrentChangeText;                       // 778  src: GUESS (medium)
    int blockedNotMessagedCode;                         // 780  src: GUESS (medium)
    unsigned char _pad_784[0x4];
    char* blockedNotMessagedText;                       // 788  src: GUESS (medium)
    int multipleFailuresCode;                         // 790  src: GUESS (medium)
    unsigned char _pad_794[0x4];
    char* multipleFailuresText;                       // 798  src: GUESS (medium)
    int gameAccountNotLinkedCode;                         // 7A0  src: GUESS (medium)
    unsigned char _pad_7A4[0x4];
    char* gameAccountNotLinkedText;                       // 7A8  src: GUESS (medium)
    int invalidBuildCode;                         // 7B0  src: GUESS (medium)
    unsigned char _pad_7B4[0x4];
    char* invalidBuildText;                       // 7B8  src: GUESS (medium)
    int invalidPlatformCode;                         // 7C0  src: GUESS (medium)
    unsigned char _pad_7C4[0x4];
    char* invalidPlatformText;                       // 7C8  src: GUESS (medium)
    int presenceDataErrorCode;                         // 7D0  src: GUESS (medium)
    unsigned char _pad_7D4[0x4];
    char* presenceDataErrorText;                       // 7D8  src: GUESS (medium)
    int presenceIdNotSetCode;                         // 7E0  src: GUESS (medium)
    unsigned char _pad_7E4[0x4];
    char* presenceIdNotSetText;                       // 7E8  src: GUESS (medium)
    int notificationsIdNotSetCode;                         // 7F0  src: GUESS (medium)
    unsigned char _pad_7F4[0x4];
    char* notificationsIdNotSetText;                       // 7F8  src: GUESS (medium)
    int notificationEndedCode;                         // 800  src: GUESS (medium)
    unsigned char _pad_804[0x4];
    char* notificationEndedText;                       // 808  src: GUESS (medium)
    int notificationResumedCode;                         // 810  src: GUESS (medium)
    unsigned char _pad_814[0x4];
    char* notificationResumedText;                       // 818  src: GUESS (medium)
    int insufficientBalanceCode;                         // 820  src: GUESS (medium)
    unsigned char _pad_824[0x4];
    char* insufficientBalanceText;                       // 828  src: GUESS (medium)
    int velocityLimitCode;                         // 830  src: GUESS (medium)
    unsigned char _pad_834[0x4];
    char* velocityLimitText;                       // 838  src: GUESS (medium)
    int duplicateTransactionCode;                         // 840  src: GUESS (medium)
    unsigned char _pad_844[0x4];
    char* duplicateTransactionText;                       // 848  src: GUESS (medium)
    int fulfillmentActiveCode;                         // 850  src: GUESS (medium)
    unsigned char _pad_854[0x4];
    char* fulfillmentActiveText;                       // 858  src: GUESS (medium)
    int tooManyEventsCode;                         // 860  src: GUESS (medium)
    unsigned char _pad_864[0x4];
    char* tooManyEventsText;                       // 868  src: GUESS (medium)
    int zeroEventsCode;                         // 870  src: GUESS (medium)
    unsigned char _pad_874[0x4];
    char* zeroEventsText;                       // 878  src: GUESS (medium)
    int invalidProfileDataCode;                         // 880  src: GUESS (medium)
    unsigned char _pad_884[0x4];
    char* invalidProfileDataText;                       // 888  src: GUESS (medium)
    int invalidDataOperationCode;                         // 890  src: GUESS (medium)
    unsigned char _pad_894[0x4];
    char* invalidDataOperationText;                       // 898  src: GUESS (medium)
    int maxProfileFilesCode;                         // 8A0  src: GUESS (medium)
    unsigned char _pad_8A4[0x4];
    char* maxProfileFilesText;                       // 8A8  src: GUESS (medium)
    int mappingExistsCode;                         // 8B0  src: GUESS (medium)
    unsigned char _pad_8B4[0x4];
    char* mappingExistsText;                       // 8B8  src: GUESS (medium)
    int duplicateEntitlementCode;                         // 8C0  src: GUESS (medium)
    unsigned char _pad_8C4[0x4];
    char* duplicateEntitlementText;                       // 8C8  src: GUESS (medium)
    int clanLimitCode;                         // 8D0  src: GUESS (medium)
    unsigned char _pad_8D4[0x4];
    char* clanLimitText;                       // 8D8  src: GUESS (medium)
    int invalidRequiredDlcCode;                         // 8E0  src: GUESS (medium)
    unsigned char _pad_8E4[0x4];
    char* invalidRequiredDlcText;                       // 8E8  src: GUESS (medium)
    int modsAccessDeniedCode;                         // 8F0  src: GUESS (medium)
    unsigned char _pad_8F4[0x4];
    char* modsAccessDeniedText;                       // 8F8  src: GUESS (medium)
    int uploadInProgressCode;                         // 900  src: GUESS (medium)
    unsigned char _pad_904[0x4];
    char* uploadInProgressText;                       // 908  src: GUESS (medium)
    int collectionPublishCode;                         // 910  src: GUESS (medium)
    unsigned char _pad_914[0x4];
    char* collectionPublishText;                       // 918  src: GUESS (medium)
    int contentIncompatibleCode;                         // 920  src: GUESS (medium)
    unsigned char _pad_924[0x4];
    char* contentIncompatibleText;                       // 928  src: GUESS (medium)
    int invalidHardwareCode;                         // 930  src: GUESS (medium)
    unsigned char _pad_934[0x4];
    char* invalidHardwareText;                       // 938  src: GUESS (medium)
    int invalidCategoriesCode;                         // 940  src: GUESS (medium)
    unsigned char _pad_944[0x4];
    char* invalidCategoriesText;                       // 948  src: GUESS (medium)
    int modMissingCode;                         // 950  src: GUESS (medium)
    unsigned char _pad_954[0x4];
    char* modMissingText;                       // 958  src: GUESS (medium)
    int inCreationsReviewCode;                         // 960  src: GUESS (medium)
    unsigned char _pad_964[0x4];
    char* inCreationsReviewText;                       // 968  src: GUESS (medium)
    int gamingNotInitializedCode;                         // 970  src: GUESS (medium)
    unsigned char _pad_974[0x4];
    char* gamingNotInitializedText;                       // 978  src: GUESS (medium)
    int gamingNotSignedInCode;                         // 980  src: GUESS (medium)
    unsigned char _pad_984[0x4];
    char* gamingNotSignedInText;                       // 988  src: GUESS (medium)
    int gamingInvalidUserCode;                         // 990  src: GUESS (medium)
    unsigned char _pad_994[0x4];
    char* gamingInvalidUserText;                       // 998  src: GUESS (medium)
    int gamingUserIdFailedCode;                         // 9A0  src: GUESS (medium)
    unsigned char _pad_9A4[0x4];
    char* gamingUserIdFailedText;                       // 9A8  src: GUESS (medium)
    int gamingInternalErrorCode;                         // 9B0  src: GUESS (medium)
    unsigned char _pad_9B4[0x4];
    char* gamingInternalErrorText;                       // 9B8  src: GUESS (medium)
    int gamingShutdownCode;                         // 9C0  src: GUESS (medium)
    unsigned char _pad_9C4[0x4];
    char* gamingShutdownText;                       // 9C8  src: GUESS (medium)
    int gamingNetworkDownCode;                         // 9D0  src: GUESS (medium)
    unsigned char _pad_9D4[0x4];
    char* gamingNetworkDownText;                       // 9D8  src: GUESS (medium)
    int gamingWouldBlockCode;                         // 9E0  src: GUESS (medium)
    unsigned char _pad_9E4[0x4];
    char* gamingWouldBlockText;                       // 9E8  src: GUESS (medium)
    int gamingFriendsFailedCode;                         // 9F0  src: GUESS (medium)
    unsigned char _pad_9F4[0x4];
    char* gamingFriendsFailedText;                       // 9F8  src: GUESS (medium)
    int gamingBlockedFailedCode;                         // A00  src: GUESS (medium)
    unsigned char _pad_A04[0x4];
    char* gamingBlockedFailedText;                       // A08  src: GUESS (medium)
    int playStationDownCode;                         // A10  src: GUESS (medium)
    unsigned char _pad_A14[0x4];
    char* playStationDownText;                       // A18  src: GUESS (medium)
    int nintendoConsumableCode;                         // A20  src: GUESS (medium)
    unsigned char _pad_A24[0x4];
    char* nintendoConsumableText;                       // A28  src: GUESS (medium)
    int nintendoSubscriptionCode;                         // A30  src: GUESS (medium)
    unsigned char _pad_A34[0x4];
    char* nintendoSubscriptionText;                       // A38  src: GUESS (medium)
    int consumableBackendCode;                         // A40  src: GUESS (medium)
    unsigned char _pad_A44[0x4];
    char* consumableBackendText;                       // A48  src: GUESS (medium)
    int subscriptionBackendCode;                         // A50  src: GUESS (medium)
    unsigned char _pad_A54[0x4];
    char* subscriptionBackendText;                       // A58  src: GUESS (medium)
    int noneCode;                         // A60  src: GUESS (medium)
    unsigned char _pad_A64[0x4];
    char* noneText;  // A68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b6070_base) == 0xA70, "Struct_1412b6070_base layout");
}

namespace {
// Struct_1412b6070_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b6070_entry {
    int errorCode;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* description;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b6070_entry) == 0x18, "Struct_1412b6070_entry layout");
}

extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" char ErrorTextTable_SetText_b73f0(char* self, int* code, unsigned long long* text);  // 1412b73f0
extern "C" const char* BNetErrorCodeToString(long long key);  // 141326980
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSTHashMap_Clear_On_b83a0();  // 1417b83a0

extern "C" char DAT_1433539b0[];
extern "C" int DAT_143354420;
extern "C" char DAT_143354424;
extern "C" char DAT_143354438[];
extern "C" int DAT_143355c58;
extern "C" char DAT_1420d5dc0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" const char* sub_1412b6070(int errorCode /* src: GUESS (medium) */) {
    long long code = errorCode;
    int epoch = _Init_thread_epoch;

    if (BSPlatform_GetErrorDescription_table_guard > epoch) {
        crt_Init_thread_header(&BSPlatform_GetErrorDescription_table_guard);
        if (BSPlatform_GetErrorDescription_table_guard == -1) {
            Struct_1412b6070_base* base = (Struct_1412b6070_base*)DAT_1433539b0;
            base->successCode = 0;
            base->successText = "The Bethesda.net operation completed successfully.";
            base->inProgressText = "The Bethesda.net operation is still in progress.";
            base->invalidRequestIdText = "The Bethesda.net request ID was invalid.";
            base->invalidArgumentText = "An invalid argument was used.";
            base->unknownErrorText = "BNET_UNKNOWN_ERROR";
            base->notEnabledText = "Bethesda.net is not enabled.";
            base->notInitializedText = "Bethesda.net is not initialized.";
            base->notLoggedInText = "The Bethesda.net user is not logged in.";
            base->notLoggedInSecondText = "The Bethesda.net user is not logged in.";
            base->notLoggedInThirdText = "The Bethesda.net user is not logged in.";
            base->notSupportedText = "This functionality is not supported by this version of the BNET library.";
            base->friendshipCreatedText = "BNET_FRIENDS_FRIENDSHIP_CREATED";
            base->friendRequestFailedText = "BNET_FRIENDS_REQUEST_FAILED";
            base->friendResponseFailedText = "BNET_FRIENDS_RESPONSE_FAILED";
            base->friendCancelFailedText = "BNET_FRIENDS_CANCEL_REQUEST_FAILED";
            base->unfriendFailedText = "BNET_FRIENDS_UNFRIEND_FAILED";
            base->blockFailedText = "BNET_FRIENDS_BLOCK_FAILED";
            base->unblockFailedText = "BNET_FRIENDS_UNBLOCK_FAILED";
            base->consumeFailedText = "BNET_ENTITLEMENT_CONSUME_FAILED";
            base->rollbackConsumeFailedText = "BNET_ENTITLEMENT_ROLLBACK_CONSUME_FAILED";
            base->entitlementDeleteText = "BNET_ENTITLEMENT_DELETE_FAILED";
            base->fileAlreadyExistsText = "BNET_TITLESTORAGE_FILE_ALREADY_EXISTS";
            base->noValidPricesText = "BNET_CATALOG_ITEM_HAS_NO_VALID_PRICES";
            base->storeNotAvailableText = "BNET_MTX_STORE_NOT_AVAILABLE";
            base->fileOpenFailureText = "BNET_FILE_OPEN_FAILURE";
            base->fileCreateFailureText = "BNET_DOWNLOAD_FILE_CREATE_FAILURE";
            base->storageWriteFailureText = "BNET_DOWNLOAD_STORAGE_WRITE_FAILURE";
            base->inProgressCode = 0x2F;
            base->invalidRequestIdCode = 0x1;
            base->invalidArgumentCode = 0x1D;
            base->unknownErrorCode = 0x2;
            base->notEnabledCode = 0x4;
            base->notInitializedCode = 0x3;
            base->notLoggedInCode = 0x5;
            base->notLoggedInSecondCode = 0x6;
            base->notLoggedInThirdCode = 0x7;
            base->notSupportedCode = 0x8;
            base->friendshipCreatedCode = 0xA;
            base->friendRequestFailedCode = 0xB;
            base->friendResponseFailedCode = 0xC;
            base->friendCancelFailedCode = 0xD;
            base->unfriendFailedCode = 0xE;
            base->blockFailedCode = 0xF;
            base->unblockFailedCode = 0x10;
            base->consumeFailedCode = 0x11;
            base->rollbackConsumeFailedCode = 0x12;
            base->entitlementDeleteCode = 0x13;
            base->fileAlreadyExistsCode = 0x14;
            base->noValidPricesCode = 0x15;
            base->storeNotAvailableCode = 0x16;
            base->fileOpenFailureCode = 0x17;
            base->fileCreateFailureCode = 0x18;
            base->storageWriteFailureCode = 0x19;
            base->bufferAllocFailureCode = 0x1A;
            base->bufferAllocFailureText = "BNET_DOWNLOAD_BUFFER_ALLOC_FAILURE";
            base->unsupportedOnDraftsText = "BNET_FUNCTIONALITY_UNSUPPORTED_ON_DRAFTS";
            base->unexpectedErrorText = "BNET_UNEXPECTED_ERROR - This error code indicates the function encountered an unexpected error.";
            base->clientArgumentText = "BNET_INVALID_ARGUMENT - This error code indicates that the client passed an invalid argument to the function.";
            base->internalErrorText = "BNET_INTERNAL_ERROR";
            base->outOfMemoryText = "BNET_OUT_OF_MEMORY - Insufficient memory for the operation.";
            base->missingKeyText = "BNET_MISSING_BNET_KEY - A BNET key is required for use with the BDK. The BNET key was not provided, or was invalid.";
            base->notImplementedText = "BNET_NOT_IMPLEMENTED - The requested API is not (yet) implemented on the target platform.";
            base->notRunningText = "BNET_NOT_RUNNING - The BDK is not running. Either it was stopped or was never started.";
            base->responseParseErrorText = "BNET_RESPONSE_PARSE_ERROR - The service response could not be handled by this version of the BDK. ";
            base->dataNotFoundText = "BNET_DATA_NOT_FOUND";
            base->dataInconsistencyText = "BNET_DATA_INCONSISTENCY - JSON data internally inconsistent. Contact Partner Engagement, and check for a BDK update.";
            base->fileNotFoundText = "BNET_FILE_NOT_FOUND - The file reader could not open the specified file.";
            base->fileReadErrorText = "BNET_ERROR_READING_FILE - The file reader could not read data from the file.";
            base->invalidUrlText = "BNET_INVALID_URL - The transport or service could not process the HTTP request due to some error in the URL. ";
            base->invalidRequestText = "BNET_INVALID_REQUEST - The service could not process the HTTP request due to some error in the query parameters or JSON body.";
            base->invalidHeaderText = "BNET_INVALID_HEADER - The service could not process the HTTP request due to some error in the HTTP headers.";
            base->configurationErrorText = "BNET_CONFIGURATION_ERROR - The service returned an unexpected error due to invalid game configuration.";
            base->internalServiceErrorText = "BNET_INTERNAL_SERVICE_ERROR";
            base->requestedDataNotFoundText = "BNET_REQUESTED_DATA_NOT_FOUND - The service was unable to locate the requested data.";
            base->connectionLostText = "BNET_CONNECTION_LOST - Transport errors indicate that the internet connection may have been lost.";
            base->terminatedInProgressText = "BNET_IN_PROGRESS - The operation was still in progress when it was terminated (only returned by AsyncOperationProxy::GetTerminationState()).";
            base->cannotConnectText = "BNET_CANNOT_CONNECT";
            base->timeoutText = "BNET_TIMEOUT";
            base->dnsErrorText = "BNET_DNS_ERROR";
            base->cancelledText = "BNET_CANCELLED";
            base->serviceRateLimitText = "BNET_TOO_MANY_SERVICE_REQUESTS - Too many requests to the service (rate limiting)";
            base->unsupportedOnDraftsCode = 0x1B;
            base->unexpectedErrorCode = 0x1C;
            base->clientArgumentCode = 0x1D;
            base->internalErrorCode = 0x1E;
            base->outOfMemoryCode = 0x1F;
            base->missingKeyCode = 0x20;
            base->notImplementedCode = 0x21;
            base->notRunningCode = 0x22;
            base->responseParseErrorCode = 0x23;
            base->dataNotFoundCode = 0x24;
            base->dataInconsistencyCode = 0x25;
            base->fileNotFoundCode = 0x26;
            base->fileReadErrorCode = 0x27;
            base->invalidUrlCode = 0x28;
            base->invalidRequestCode = 0x29;
            base->invalidHeaderCode = 0x2A;
            base->configurationErrorCode = 0x2B;
            base->internalServiceErrorCode = 0x2C;
            base->requestedDataNotFoundCode = 0x2D;
            base->connectionLostCode = 0x2E;
            base->terminatedInProgressCode = 0x2F;
            base->cannotConnectCode = 0x30;
            base->timeoutCode = 0x31;
            base->dnsErrorCode = 0x32;
            base->cancelledCode = 0x33;
            base->serviceRateLimitCode = 0x34;
            base->serviceMaintenanceCode = 0x35;
            base->serviceMaintenanceText = "BNET_SERVICE_IN_MAINTENANCE - Service reports that it is down for maintenance.";
            base->transportNotReadyText = "BNET_TRANSPORT_NOT_INITIALIZED - The transport library was not properly initialized by the game client.";
            base->transportFailureText = "BNET_TRANSPORT_FAILURE - The transport library reported an unexpected or internal failure.";
            base->certificateErrorText = "BNET_SECURITY_CERTIFICATE_ERROR - The SSL certificate common name does not match the web address, or the certificate is invalid, expired or revoked.";
            base->webSocketFailureText = "BNET_WEB_SOCKET_FAILURE - Transport library failure in websocket operations.";
            base->webSocketClosedText = "BNET_WEB_SOCKET_CLOSED - Websocket connection closed unexpectedly. ";
            base->socketUnsupportedText = "BNET_WEB_SOCKET_FEATURE_NOT_SUPPORTED - The websocket service that was contacted requested a non-supported websocket feature. ";
            base->transferSizeErrorText = "BNET_TRANSFER_SIZE_ERROR - The file upload or download had a problem due to a mismatch in the expected transfer size.";
            base->illegalTransferText = "BNET_ILLEGAL_TRANSFER_OPERATION - The correct order of operations was not followed when uploading or downloading a chunk. ";
            base->serviceUnavailableText = "BNET_SERVICE_UNAVAILABLE - Service reports that it is not available.";
            base->profanityDetectedText = "BNET_PROFANITY_DETECTED - Service explicitly reported that the request was rejected due to profanity ";
            base->badRequestText = "BNET_BAD_REQUEST - 400 bad request";
            base->notAuthorizedText = "BNET_NOT_AUTHORIZED - 401 not authorized";
            base->accessForbiddenText = "BNET_ACCESS_FORBIDDEN - 403 access forbidden ";
            base->httpDataNotFoundText = "BNET_HTTP_DATA_NOT_FOUND - 404 data not found ";
            base->methodNotAllowedText = "BNET_METHOD_NOT_ALLOWED - 405 method not allowed";
            base->notAcceptableText = "BNET_NOT_ACCEPTABLE - 406 not acceptable";
            base->proxyAuthRequiredText = "BNET_PROXY_AUTHENTICATION_REQUIRED - 407 proxy authentication required";
            base->requestTimeoutText = "BNET_REQUEST_TIMEOUT - 408 request timeout";
            base->resourceConflictText = "BNET_RESOURCE_CONFLICT - 409 conflict";
            base->tooManyRequestsText = "BNET_TOO_MANY_REQUESTS - 429 too many requests (rate limiting)";
            base->headerTooLargeText = "BNET_HEADER_FIELDS_TOO_LARGE - 431 Request Header Fields Too Large";
            base->clientErrorText = "BNET_CLIENT_ERROR";
            base->internalServerErrorText = "BNET_INTERNAL_SERVER_ERROR - 500 unexpected internal server error";
            base->httpNotImplementedText = "BNET_HTTP_NOT_IMPLEMENTED - 501 not implemented";
            base->badGatewayText = "BNET_BAD_GATEWAY - 502 bad gateway";
            base->httpUnavailableText = "BNET_HTTP_SERVICE_UNAVAILABLE - 503 service unavailable";
            base->transportNotReadyCode = 0x36;
            base->transportFailureCode = 0x37;
            base->certificateErrorCode = 0x38;
            base->webSocketFailureCode = 0x39;
            base->webSocketClosedCode = 0x3A;
            base->socketUnsupportedCode = 0x3B;
            base->transferSizeErrorCode = 0x3C;
            base->illegalTransferCode = 0x3D;
            base->serviceUnavailableCode = 0x3E;
            base->profanityDetectedCode = 0x3F;
            base->badRequestCode = 0x40;
            base->notAuthorizedCode = 0x41;
            base->accessForbiddenCode = 0x42;
            base->httpDataNotFoundCode = 0x43;
            base->methodNotAllowedCode = 0x44;
            base->notAcceptableCode = 0x45;
            base->proxyAuthRequiredCode = 0x46;
            base->requestTimeoutCode = 0x47;
            base->resourceConflictCode = 0x48;
            base->tooManyRequestsCode = 0x49;
            base->headerTooLargeCode = 0x4A;
            base->clientErrorCode = 0x4B;
            base->internalServerErrorCode = 0x4C;
            base->httpNotImplementedCode = 0x4D;
            base->badGatewayCode = 0x4E;
            base->httpUnavailableCode = 0x4F;
            base->gatewayTimeoutCode = 0x50;
            base->gatewayTimeoutText = "BNET_GATEWAY_TIMEOUT - 504 gateway timeout";
            base->networkTimeoutText = "BNET_NETWORK_CONNECTION_TIMEOUT - 599 Network connect timeout error";
            base->serverErrorText = "BNET_SERVER_ERROR";
            base->heartbeatFailureText = "BNET_HEARTBEAT_FAILURE - Any one of a number of errors maintaining login session and notifications/presence status that should not occur in normal circumstances.";
            base->playerNotInitializedText = "BNET_PLAYER_NOT_INITIALIZED - The API requires a valid player object. ";
            base->playerNotLoggedInText = "BNET_PLAYER_NOT_LOGGED_IN - The API requires a player that has been logged in to Bethesda.net. The User has not been authenticated, and is not logged in to Bethesda.net. Log the user in before using the API that reported this error.";
            base->loginExpiredText = "BNET_PLAYER_LOGIN_EXPIRED - The User login session is no longer valid. This should not happen under normal operation - is bnet::Pump called regularly?";
            base->alreadyLoggedInText = "BNET_PLAYER_ALREADY_LOGGED_IN - The existing user must be logged out before a new login is allowed.";
            base->invalidCredentialsText = "BNET_ACCOUNT_INVALID_CREDENTIALS";
            base->legalRequiredText = "BNET_ACCOUNT_LEGAL_DOCUMENT_ACCEPTANCE_REQUIRED";
            base->globallyBannedText = "BNET_ACCOUNT_IS_GLOBALLY_BANNED - User's account is globally banned from all ZeniMax products.";
            base->productBannedText = "BNET_ACCOUNT_IS_BANNED_FROM_PRODUCT - User's account is banned from this ZeniMax product.";
            base->timedBanText = "BNET_ACCOUNT_IS_BANNED_FROM_PRODUCT_WITH_EXPIRATION - User's account is banned from this ZeniMax product for a given period.";
            base->accountNotLinkedText = "BNET_ACCOUNT_NOT_LINKED";
            base->accountAlreadyExistsText = "BNET_ACCOUNT_ALREADY_EXISTS";
            base->accountAlreadyLinkedText = "BNET_ACCOUNT_ALREADY_LINKED - Unable to link the first-party account to the specified BNET account. This usually means that the user's BNET account is already linked to another account on the first-party account system.";
            base->userNameTakenText = "BNET_ACCOUNT_USER_NAME_ALREADY_TAKEN";
            base->emailTakenText = "BNET_ACCOUNT_EMAIL_ADDRESS_ALREADY_TAKEN";
            base->invalidCharactersText = "BNET_ACCOUNT_INVALID_CHARACTERS - Provided user name or email contains invalid characters or profanity.";
            base->invalidUserNameText = "BNET_ACCOUNT_INVALID_USERNAME";
            base->invalidEmailText = "BNET_ACCOUNT_INVALID_EMAIL_ADDRESS";
            base->invalidLegalIdsText = "BNET_ACCOUNT_INVALID_LEGAL_DOCUMENT_IDS - Invalid legal document IDs were provided when creating the account.";
            base->displayNameTakenText = "BNET_ACCOUNT_DISPLAY_NAME_ALREADY_TAKEN - An account cannot be created because a BNET account already exists using the requested display name.";
            base->resendFailureText = "BNET_ACCOUNT_VERIFICATION_RESEND_FAILURE - An error occurred when attempting to resend the account verification email.";
            base->invalidSessionText = "BNET_ACCOUNT_INVALID_SESSION - The user's login does not permit the requested operation. This is usually due to the user having unaccepted legal documents.";
            base->invalidTokenText = "BNET_ACCOUNT_INVALID_TOKEN";
            base->mfaRequiredText = "BNET_ACCOUNT_MFA_REQUIRED - MFA is required to login with the given account";
            base->networkTimeoutCode = 0x51;
            base->serverErrorCode = 0x52;
            base->heartbeatFailureCode = 0x53;
            base->playerNotInitializedCode = 0x54;
            base->playerNotLoggedInCode = 0x55;
            base->loginExpiredCode = 0x56;
            base->alreadyLoggedInCode = 0x57;
            base->invalidCredentialsCode = 0x58;
            base->legalRequiredCode = 0x59;
            base->globallyBannedCode = 0x5A;
            base->productBannedCode = 0x5B;
            base->timedBanCode = 0x5C;
            base->accountNotLinkedCode = 0x5D;
            base->accountAlreadyExistsCode = 0x5E;
            base->accountAlreadyLinkedCode = 0x5F;
            base->userNameTakenCode = 0x60;
            base->emailTakenCode = 0x61;
            base->invalidCharactersCode = 0x62;
            base->invalidUserNameCode = 0x63;
            base->invalidEmailCode = 0x64;
            base->invalidLegalIdsCode = 0x65;
            base->displayNameTakenCode = 0x66;
            base->resendFailureCode = 0x67;
            base->invalidSessionCode = 0x68;
            base->invalidTokenCode = 0x69;
            base->mfaRequiredCode = 0x6A;
            base->validLinkConflictCode = 0x6B;
            base->validLinkConflictText = "BNET_ACCOUNT_VALID_LINK_CONFLICT - An account conflict exists that prevents account linking.";
            base->invalidLinkConflictText = "BNET_ACCOUNT_INVALID_LINK_CONFLICT - The game account specified in the account link request was already linked. This is typically the result of a user error as you can check if a game account is linked with the function bnet::Player::UserHasLinkedGameAccount";
            base->deviceBlockedText = "BNET_ACCOUNT_DEVICE_BLOCKED - The device has been blocked access to Bethesda.net, by Customer Service.";
            base->parentalConsentText = "The account requires parental consent";
            base->loggedParentalConsentText = "The logged-in account requires parental consent";
            base->batchFailureText = "BNET_FRIENDS_BATCH_CONTAINS_FAILURE - In an operation acting on multiple relationships, some of the requested changes failed, while some succeeded.";
            base->nonFriendsNotAllowedText = "BNET_FRIENDS_NOT_ALLOWED_ON_NON_FRIENDS - The requested operation is only valid on existing friendships.";
            base->alreadyFriendText = "BNET_FRIENDS_ALREADY_FRIEND - The specified player is already a friend.";
            base->privacyRestrictionText = "BNET_FRIENDS_PRIVACTY_RESTRICTION - The requested operation was not allowed due to privacy settings.";
            base->friendsLimitText = "BNET_FRIENDS_FRIENDS_LIMIT_EXCEEDED - The player has too many friends.";
            base->searchTermTooShortText = "BNET_FRIENDS_SEARCH_TERM_TOO_SHORT - The specified search term is too short. The search term should be at least TBD characters long.";
            base->concurrentChangeText = "BNET_FRIENDS_CONCURRENT_MODIFICATION - Two or more changes to a friendship relationship were attempted at the same time. Wait for one operation to complete before starting another.";
            base->blockedNotMessagedText = "BNET_FRIENDS_BLOCKED_USERS_NOT_MESSAGED - The list of recipients included one or more blocked users, who were excluded from receiving the message.";
            base->multipleFailuresText = "BNET_FRIENDS_MULTIPLE_FAILURES - There were multiple failures while processing the batch request.";
            base->gameAccountNotLinkedText = "BNET_FRIENDS_GAME_ACCOUNT_NOT_LINKED - The game account used in the request was not linked to a master account";
            base->invalidBuildText = "BNET_FRIENDS_INVALID_BUILD - An Invalid build was specified";
            base->invalidPlatformText = "BNET_FRIENDS_INVALID_PLATFORM - Requested friends list for another platform, on a Social platform where only the target platform and BNET are supported";
            base->presenceDataErrorText = "BNET_PRESENCE_CUSTOM_DATA_ERROR - There was an error in the custom Presence data.";
            base->presenceIdNotSetText = "BNET_PRESENCE_NOTIFICATIONS_ID_NOT_SET - The presence / notifications ID for the product was not set. Set the ID in the bnet::StartParams.bnetParams";
            base->notificationsIdNotSetText = "BNET_NOTIFICATIONS_ID_NOT_SET - The presence / notifications ID for the product was not set. Set the ID in the bnet::StartParams.";
            base->notificationEndedText = "BNET_NOTIFICATION_TERMINATED - Notifications websocket was closed unexpectedly. This could reflect a connectivity problem.";
            base->notificationResumedText = "BNET_NOTIFICATION_RESUMED - Notifications websocket connection was restored. Note: This is not really an error, but is intended to be informative.";
            base->insufficientBalanceText = "BNET_WALLET_INSUFFICIENT_BALANCE - The wallet has insufficient balance for the transaction.";
            base->velocityLimitText = "BNET_WALLET_VELOCITY_LIMIT_EXCEEDED - The purchase velocity limit has been exceeded.";
            base->duplicateTransactionText = "BNET_WALLET_DUPLICATE_TRANSACTION_ID - [server] The transaction-id is not unique";
            base->fulfillmentActiveText = "BNET_FULFILLMENT_ALREADY_ACTIVE - The specified fulfillment is already active, and fulfilled.";
            base->tooManyEventsText = "BNET_TELEMETRY_TOO_MANY_EVENTS - The caller attempted to log too many events in the batch.";
            base->invalidLinkConflictCode = 0x6C;
            base->deviceBlockedCode = 0x6D;
            base->parentalConsentCode = 0x71;
            base->loggedParentalConsentCode = 0x72;
            base->batchFailureCode = 0x73;
            base->nonFriendsNotAllowedCode = 0x74;
            base->alreadyFriendCode = 0x75;
            base->privacyRestrictionCode = 0x76;
            base->friendsLimitCode = 0x77;
            base->searchTermTooShortCode = 0x78;
            base->concurrentChangeCode = 0x79;
            base->blockedNotMessagedCode = 0x7A;
            base->multipleFailuresCode = 0x7B;
            base->gameAccountNotLinkedCode = 0x7C;
            base->invalidBuildCode = 0x7D;
            base->invalidPlatformCode = 0x7E;
            base->presenceDataErrorCode = 0x7F;
            base->presenceIdNotSetCode = 0x80;
            base->notificationsIdNotSetCode = 0x81;
            base->notificationEndedCode = 0x82;
            base->notificationResumedCode = 0x83;
            base->insufficientBalanceCode = 0x84;
            base->velocityLimitCode = 0x85;
            base->duplicateTransactionCode = 0x86;
            base->fulfillmentActiveCode = 0x87;
            base->tooManyEventsCode = 0x88;
            base->zeroEventsCode = 0x89;
            base->zeroEventsText = "BNET_TELEMETRY_ZERO_EVENTS - The caller attempted to log a batch of zero events.";
            base->invalidProfileDataText = "BNET_PROFILE_INVALID_DATA - Invalid data was specified when updating the user's profile.";
            base->invalidDataOperationText = "BNET_PROFILE_INVALID_DATA_OPERATION - An invalid data operation was specified when updating the user's profile.";
            base->maxProfileFilesText = "BNET_PROFILE_MAX_PROFILE_FILES - An attempt was made to attach too many data attachments to a single player account.";
            base->mappingExistsText = "BNET_ENTITLEMENT_MAPPING_EXIST_AND_ACTIVE - [server] The to-be-created mapping already exists";
            base->duplicateEntitlementText = "BNET_ENTITLEMENT_DUPLICATE_TRANSACTION_ID - [server] The transaction-id is not unique";
            base->clanLimitText = "BNET_CLAN_MEMBERSHIP_LIMIT_EXCEEDED - Member cannot be added because the clan membership limit would be exceeded.";
            base->invalidRequiredDlcText = "BNET_MODS_INVALID_REQUIRED_DLC - The client passed a required DLC that is not valid";
            base->modsAccessDeniedText = "BNET_MODS_ACCESS_DENIED";
            base->uploadInProgressText = "BNET_MODS_UPLOAD_IN_PROGRESS - The client has already started an upload of this content and not completed it";
            base->collectionPublishText = "BNET_MODS_COLLECTION_PUBLISHED_FAILED - The client was unable to publish the collection";
            base->contentIncompatibleText = "BNET_MODS_CONTENT_INCOMPATIBLE - The client included a Mod Content that is not compatible";
            base->invalidHardwareText = "BNET_MODS_INVALID_HARDWARE_PLATFORM - The hardware-platform was invalid";
            base->invalidCategoriesText = "BNET_MODS_INVALID_CATEGORIES - Invalid categories for product passed";
            base->modMissingText = "BNET_MODS_DOES_NOT_EXIST - Mod does not exist";
            base->inCreationsReviewText = "BNET_MODS_IN_CREATIONS_REVIEW - The content is already in creations-review and can't be updated";
            base->gamingNotInitializedText = "BNET_GAMING_PLATFORM_SERVICE_NOT_INITIALIZED - The gaming platform API has not been initialized.";
            base->gamingNotSignedInText = "BNET_GAMING_PLATFORM_SERVICE_USER_NOT_SIGNED_IN - The gaming platform reports that there is no active player signed in.";
            base->gamingInvalidUserText = "BNET_GAMING_PLATFORM_SERVICE_USER_INVALID - The gaming platform reports that the player used in the request is invalid.";
            base->gamingUserIdFailedText = "BNET_GAMING_PLATFORM_SERVICE_FAILED_TO_RETRIEVE_USER_ID - The gaming platform was unable to determine the active player's user ID.";
            base->gamingInternalErrorText = "BNET_GAMING_PLATFORM_SERVICE_INTERNAL_SERVICE_ERROR - The gaming platform reported a severe internal error.";
            base->gamingShutdownText = "BNET_GAMING_PLATFORM_SERVICE_SHUTDOWN_IN_PROGRESS - The gaming platform is in the process of shutting down.";
            base->gamingNetworkDownText = "BNET_GAMING_PLATFORM_SERVICE_NETWORK_SERVICE_UNAVAILABLE - The gaming platform network service is not available.";
            base->gamingWouldBlockText = "BNET_GAMING_PLATFORM_SERVICE_OPERATION_WOULD_BLOCK - The gaming platform operation would block due to requiring player consent.";
            base->gamingFriendsFailedText = "BNET_GAMING_PLATFORM_SERVICE_FAILED_TO_RETRIEVE_FRIENDS_IDS - The gaming platform was unable to retrieve the friends of the specified user.";
            base->gamingBlockedFailedText = "BNET_GAMING_PLATFORM_SERVICE_FAILED_TO_RETRIEVE_BLOCKED_FRIENDS_IDS - The gaming platform was unable to retrieve the blocked friends of the specified user.";
            base->playStationDownText = "BNET_PLAYSTATION_NETWORK_SERVICE_UNAVAILABLE - The PlayStation Network fulfillment service is unavailable.";
            base->invalidProfileDataCode = 0x8A;
            base->invalidDataOperationCode = 0x8B;
            base->maxProfileFilesCode = 0x8C;
            base->mappingExistsCode = 0x8D;
            base->duplicateEntitlementCode = 0x8E;
            base->clanLimitCode = 0x8F;
            base->invalidRequiredDlcCode = 0x90;
            base->modsAccessDeniedCode = 0x91;
            base->uploadInProgressCode = 0x92;
            base->collectionPublishCode = 0x95;
            base->contentIncompatibleCode = 0x96;
            base->invalidHardwareCode = 0x97;
            base->invalidCategoriesCode = 0x98;
            base->modMissingCode = 0x99;
            base->inCreationsReviewCode = 0x9A;
            base->gamingNotInitializedCode = 0x9B;
            base->gamingNotSignedInCode = 0x9C;
            base->gamingInvalidUserCode = 0x9D;
            base->gamingUserIdFailedCode = 0x9E;
            base->gamingInternalErrorCode = 0x9F;
            base->gamingShutdownCode = 0xA0;
            base->gamingNetworkDownCode = 0xA1;
            base->gamingWouldBlockCode = 0xA2;
            base->gamingFriendsFailedCode = 0xA3;
            base->gamingBlockedFailedCode = 0xA4;
            base->playStationDownCode = 0xA5;
            base->nintendoConsumableCode = 0xA6;
            base->nintendoConsumableText = "BNET_NINTENDO_CONSUMABLE_SERVICE_UNAVAILABLE - Use to support Lotcheck 0132 Requirements, this error indicates the consumables service is not available (corresponds to Nintendo error 2622-1502).";
            base->nintendoSubscriptionCode = 0xA7;
            base->nintendoSubscriptionText = "BNET_NINTENDO_SUBSCRIPTION_SERVICE_UNAVAILABLE - Use to support Lotcheck 0132 Requirements, this error indicates the subscription service is not available (corresponds to Nintendo Error 2621-1202).";
            base->consumableBackendText = "BNET_NINTENDO_CONSUMABLE_BACKEND_UNAVAILABLE - Use to support Lotcheck 0132 Requirements, this error indicates the consumables Baas is not available (corresponds to Nintendo error 2622-9501).";
            base->subscriptionBackendText = "BNET_NINTENDO_SUBSCRIPTION_BACKEND_UNAVAILABLE - Use to support Lotcheck 0132 Requirements, this error indicates the subscription Baas is not available (corresponds to Nintendo Error 2621-9501).";
            base->noneText = "BNET_NONE";
            base->consumableBackendCode = 0xA8;
            base->subscriptionBackendCode = 0xA9;
            base->noneCode = 0xBE;
            crt_Init_thread_footer(&BSPlatform_GetErrorDescription_table_guard);
        }
    }

    if (BSPlatform_GetErrorDescription_map_guard > epoch) {
        crt_Init_thread_header(&BSPlatform_GetErrorDescription_map_guard);
        if (BSPlatform_GetErrorDescription_map_guard == -1) {
            memset(BSPlatform_GetErrorDescription_map, 0, 0x1820);
            *(unsigned long long*)&((Struct_1412b6070_DAT_143354438*)BSPlatform_GetErrorDescription_map)->capacity = 0;
            ((Struct_1412b6070_DAT_143354438*)BSPlatform_GetErrorDescription_map)->sentinel = DAT_1420d5dc0;
            ((Struct_1412b6070_DAT_143354438*)BSPlatform_GetErrorDescription_map)->unk0C = 0;
            ((Struct_1412b6070_DAT_143354438*)BSPlatform_GetErrorDescription_map)->entries = 0;
            crt_atexit(BSTHashMap_Clear_On_b83a0);
            crt_Init_thread_footer(&BSPlatform_GetErrorDescription_map_guard);
        }
    }

    if (!DAT_143354424) {
        DAT_143354424 = 1;
        char* p = DAT_1433539b0;
        long long count = 0xA7;
        do {
            ErrorTextTable_SetText_b73f0(BSPlatform_GetErrorDescription_map, (int*)p, (unsigned long long*)(p + 8));
            p += 0x10;
            --count;
        } while (count);
    }

    unsigned int hash;
    BSCRC32_CRC_4Bytes(&hash, code);

    char* table = (char*)((Struct_1412b6070_DAT_143354438*)BSPlatform_GetErrorDescription_map)->entries;
    if (!table)
        return BNetErrorCodeToString(code);

    unsigned int mask = ((Struct_1412b6070_DAT_143354438*)BSPlatform_GetErrorDescription_map)->capacity - 1;
    Struct_1412b6070_entry* entry = (Struct_1412b6070_entry*)(table + 0x18ULL * (hash & mask));
    if (!entry->next)
        return BNetErrorCodeToString(code);

    void* sentinel = ((Struct_1412b6070_DAT_143354438*)BSPlatform_GetErrorDescription_map)->sentinel;
    while (entry->errorCode != (int)code) {
        entry = (Struct_1412b6070_entry*)entry->next;
        if (entry == sentinel)
            return BNetErrorCodeToString(code);
    }
    return entry->description;
}
