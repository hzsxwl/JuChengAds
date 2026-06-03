//
//  JuChengReward.h
//  JuChengAds-iOS
//
//

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

@class JuChengRequest;
@protocol JuChengRewardAdDelegate <NSObject>

@required

-(void) onRewardEarned:(NSString *_Nonnull) transId;

@optional
-(void) onRewardAdLoaded:(NSString *) placementId;
-(void) onRewardAdLoadFailed:(NSString *) placementId error:(NSError *)error;
-(void) onRewardAdPlayStarted;
-(void) onRewardAdPlayFinished;
-(void) onRewardAdClicked;
-(void) onRewardAdClosed;
-(void) onRewardAdSkiped;
-(void) onRewardAdPlayFailed:(NSString *) placementId error:(NSError *)error;

@end

@interface JuChengReward : NSObject
/// 广告代理对象
@property (nonatomic, weak) id<JuChengRewardAdDelegate> delegate;

- (instancetype)initWithRequest:(JuChengRequest *)request;
- (BOOL)isAdReady;
- (void)loadAd;
- (void)showAd:(UIViewController *)rootViewController options:(NSDictionary<NSString *, NSString *> * _Nullable)options;
@end

