//
//  EntrupyErrorCode.h
//  EntrupyHelpers
//
//  Created by Entrupy.
//

#ifndef EntrupyErrorCode_h
#define EntrupyErrorCode_h

//MARK: - ErrorCode

typedef NS_ENUM(NSUInteger, EntrupyErrorCode) {
    ErrorCodeOfflineAccess, //Could not connect to the Internet
    ErrorCodeBadRequest, //Incorrect headers, missing/incorrect parameters
    ErrorCodeUnauthorizedAccess, //The authorization token is expired, revoked, request is malformed, or invalid for other reasons
    ErrorCodeForbiddenError, //The bundle ID is invalid, re-using signed authorization requests.
    ErrorCodeInternalServerError,//Entrupy Server error
    ErrorCodeRequestTimeoutError,//The request timedout due to a client-side delay
    ErrorCodeServerTimeoutError, //The Entrupy server timedout
    ErrorCodeTooManyRequests,    //Rate Limit reached
    ErrorCodeImageUploadError,   //Error uploading images
    ErrorCodeUserDeniedPermissions, //The user denied necessary permissions
    ErrorCodeUnknownError, //An unknown error occurred
    ErrorCodeSearchItemNotFound, //An search item not found
    ErrorCodeSearchItemFound, //An search item found
    // Host apps persist and compare these raw values: give every case from here on an explicit value.
    ErrorCodeNoMatchingConfig = 13, //No capture flow matches the item's brand and item_type, and EntrupyCaptureOptions.showBrandFallback is off. Android: NO_MATCHING_CONFIG (2001)
};


#endif /* EntrupyErrorCode_h */
