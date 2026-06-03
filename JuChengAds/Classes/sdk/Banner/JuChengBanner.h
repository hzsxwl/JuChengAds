//
//  JuChengBanner.h
//  JuChengAdsSdk-iOS
//

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>
@class JuChengRequest;
@class JuChengBanner;

NS_ASSUME_NONNULL_BEGIN

@protocol JuChengBannerDelegate <NSObject>

@optional

- (void)onBannerAdRefreshed:(JuChengBanner *)bannerAdView;

- (void)onBannerAdRefreshFailed:(NSError *)error;

- (void)onBannerAdLoaded:(JuChengBanner *)bannerAdView;

- (void)onBannerAdLoadFailed:(NSError *)error;

- (void)onBannerAdShowed;

- (void)onBannerAdClicked;

- (void)onWillLeaveApplication;

- (void)onWillOpenFullScreen;
- (void)onCloseFullScreen;
- (void)onDidRemoved;
@end

@interface JuChengBanner : NSObject

@property (nonatomic, weak) id<JuChengBannerDelegate> delegate;

@property (nonatomic, weak) UIViewController *viewController;

@property (nonatomic) BOOL animated;

@property (nonatomic, assign) CGSize adSize;
@property(nullable, nonatomic,copy) UIColor *backgroundColor;

- (instancetype)initWithRequest:(JuChengRequest *)request;

- (instancetype)initWithRequest:(JuChengRequest *)request
                     expectSize:(CGSize)expectSize;

- (void)loadAd;
- (BOOL)isAdReady;
- (UIView *)getView;
@end
NS_ASSUME_NONNULL_END

