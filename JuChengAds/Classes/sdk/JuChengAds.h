//
//  JuChengAds.h
//  JuChengAds-iOS
//
//

#import <Foundation/Foundation.h>

typedef NS_ENUM (NSInteger, JuChengAcceptStatus) {
    JuChengUnknown = 0,
    JuChengAccepted,
    JuChengDenied,
};

@interface JuChengAds : NSObject
+(instancetype) shareInstance;
-(void)initialize:(NSString *)appId;
-(void)enableDebugMode:(BOOL)enable;
-(void)setGDPRStatus:(JuChengAcceptStatus)status;
-(void) preloadAds:(NSString *)rewardId interstitialId:(NSString *)interstitialId fullScreenId:(NSString *)fullScreenId userId:(NSString *)userId;
@end

